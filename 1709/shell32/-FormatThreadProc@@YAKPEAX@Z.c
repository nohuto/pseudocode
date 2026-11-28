/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EFCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800EEC58 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801A9574 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801AA87C (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801EF150 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801EFF1C (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1801F11F0 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801F1598 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1801F1D78 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1801F1E00 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803AEB04 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803AEBB0 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1)
{
  GUID *v2; // rbx
  unsigned int v3; // esi
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v6; // rbp
  HWND v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r14d
  HWND v11; // rbx
  int v12; // eax
  int v13; // eax
  HWND v14; // rcx
  HWND v15; // rax
  unsigned int v16; // r15d
  GUID *v17; // rax
  __int64 v18; // rcx
  GUID *v20; // [rsp+50h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_Format_FormatThread_Start);
  v2 = 0LL;
  v3 = StuffFormatInfoPtr((void *)a1);
  v20 = 0LL;
  if ( !v3 )
  {
    SetDriveWindowTitle(*(HWND *)(a1 + 104), (LPCWSTR)(a1 + 670), 0x7045u);
    DlgItem = GetDlgItem(*(HWND *)(a1 + 104), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)a1);
    v6 = CurrentEntry;
    if ( CurrentEntry )
    {
      *(_WORD *)(a1 + 668) = *((_WORD *)CurrentEntry + 1);
      v7 = GetDlgItem(*(HWND *)(a1 + 104), 28673);
      v8 = SendMessageW(v7, 0x147u, 0LL, 0LL);
      v9 = 0LL;
      if ( v8 != -1 )
        v9 = v8;
      v10 = *(_DWORD *)(a1 + 4 * v9 + 696);
      v11 = GetDlgItem(*(HWND *)(a1 + 104), 28680);
      v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
      v13 = SendMessageW(v11, 0x150u, v12, 0LL);
      v14 = *(HWND *)(a1 + 104);
      *(_DWORD *)(a1 + 144) = v13;
      v15 = GetDlgItem(v14, 28674);
      v16 = SendMessageW(v15, 0xF0u, 0LL, 0LL);
      v17 = (GUID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      v2 = v17;
      if ( v17 )
      {
        *(_DWORD *)&v17->Data4[4] = 0;
        *(_QWORD *)&v17->Data1 = &CSuppressAutoplay::`vftable';
        *(_DWORD *)v17->Data4 = 1;
        v17[2].Data1 = 0;
        v17[1] = GUID_NULL;
      }
      else
      {
        v2 = 0LL;
      }
      v20 = v2;
      if ( v2 )
      {
        *(_DWORD *)&v2->Data4[4] = *(_DWORD *)(a1 + 12);
        v2[1] = CLSID_FormatCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v2);
      }
      CFormatEngine::ExecuteFormat(a1, v16, v10, (__int64)v6 + 136, (__int64)FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v2 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v2);
    SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v20);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v18, (__int64)&ShellTask_Format_FormatThread_Stop);
  return v3;
}
