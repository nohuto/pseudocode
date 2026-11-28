/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180161960
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x1801604E0 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x180160590 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802CB56C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x18034C43C (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 *     Template_t @ 0x18034D538 (Template_t.c)
 */

void __fastcall COperationStatusService::OnListenedEvent(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  unsigned int v5; // esi
  unsigned __int16 ID; // bx
  bool Selected; // bl
  COperationStatusServiceTimer *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    v5 = 0;
    if ( operator==(a3 + 1, &v11) )
    {
      ID = DirectUI::Element::GetID(*a3);
      if ( ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn") )
      {
        Selected = DirectUI::Element::GetSelected(*a3);
        COperationStatusService::_SetDisplayModeAllTiles((COperationStatusService *)((char *)this - 80));
        v8 = (COperationStatusServiceTimer *)*((_QWORD *)this + 21);
        if ( Selected )
        {
          *((_BYTE *)v8 + 13) = 1;
          COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)v8, 1);
        }
        else
        {
          COperationStatusServiceTimer::SetToHumanMode(v8);
        }
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          L"EnthusiastMode",
          Selected);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          LOBYTE(v5) = Selected;
          Template_t(v10, v9, v5);
        }
        ++*((_DWORD *)this + 46);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
