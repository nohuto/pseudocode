/*
 * XREFs of ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x18036C0CC
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18035FC70 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x180366670 (-_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ.c)
 */

void __fastcall COperationStatusService::_SetDisplayModeAllTiles(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  bool Selected; // bp
  unsigned __int64 v5; // r14
  int v6; // eax
  __int64 *v7; // rdi
  __int64 v8; // rdx
  ULONGLONG *v9; // rcx

  v2 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(this[29], v2);
  if ( Descendent )
  {
    Selected = DirectUI::Element::GetSelected(Descendent);
    v5 = 0LL;
    v6 = 0;
    if ( this[19] )
    {
      do
      {
        if ( v6 < 0 )
          break;
        v7 = (__int64 *)*((_QWORD *)this[18] + v5);
        v8 = *v7;
        LOBYTE(v8) = Selected;
        v6 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v7 + 144))(v7, v8);
        ++v5;
      }
      while ( v5 < (unsigned __int64)this[19] );
    }
    v9 = (ULONGLONG *)(this + 32);
    if ( *((_BYTE *)this + 247) )
      *((_DWORD *)this + 68) += COperationManagerTelemetry::_GetDeltaTime(v9);
    else
      *((_DWORD *)this + 67) += COperationManagerTelemetry::_GetDeltaTime(v9);
    *((_BYTE *)this + 247) = Selected;
  }
  COperationStatusService::_OnTileSizeChange(this);
}
