/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1802A6280
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18012D624 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18026AC28 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18026BF88 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802A56CC (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A64C0 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1802A77C0 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802A7B78 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1802A8370 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1802A8400 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1804384DC (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x180438590 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1)
{
  unsigned int v2; // esi
  GUID *v3; // rbx
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v6; // rbp
  HWND v7; // rax
  LRESULT v8; // rax
  unsigned int v9; // r14d
  HWND v10; // rbx
  int v11; // eax
  int v12; // eax
  HWND v13; // rcx
  HWND v14; // rax
  int v15; // r15d
  __int64 v16; // rcx
  GUID *v18; // [rsp+60h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_Format_FormatThread_Start);
  v2 = StuffFormatInfoPtr((void *)a1);
  v3 = 0LL;
  v18 = 0LL;
  if ( !v2 )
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
      if ( (_DWORD)v8 == -1 )
        v8 = 0LL;
      v9 = *(_DWORD *)(a1 + 4 * v8 + 696);
      v10 = GetDlgItem(*(HWND *)(a1 + 104), 28680);
      v11 = SendMessageW(v10, 0x147u, 0LL, 0LL);
      v12 = SendMessageW(v10, 0x150u, v11, 0LL);
      v13 = *(HWND *)(a1 + 104);
      *(_DWORD *)(a1 + 144) = v12;
      v14 = GetDlgItem(v13, 28674);
      v15 = SendMessageW(v14, 0xF0u, 0LL, 0LL);
      v3 = (GUID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      if ( v3 )
      {
        *(_QWORD *)v3->Data4 = 1LL;
        *(_QWORD *)&v3->Data1 = &CSuppressAutoplay::`vftable';
        v3[2].Data1 = 0;
        v3[1] = GUID_NULL;
      }
      else
      {
        v3 = 0LL;
      }
      v18 = v3;
      if ( v3 )
      {
        *(_DWORD *)&v3->Data4[4] = *(_DWORD *)(a1 + 12);
        v3[1] = CLSID_FormatCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v3);
      }
      CFormatEngine::ExecuteFormat(a1, v15, v9, (__int64)v6 + 136, (__int64)FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v3 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v3);
    SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v18);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v16, &ShellTask_Format_FormatThread_Stop);
  return v2;
}
