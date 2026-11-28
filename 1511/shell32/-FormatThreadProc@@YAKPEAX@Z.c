/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x180249EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148348 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18022A594 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18022B538 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802492E0 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x18024A100 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x18024B090 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x18024B448 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x18024BB10 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x18024BBA0 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18041D04C (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18041D12C (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(unsigned int *a1)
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
  unsigned int v12; // eax
  HWND v13; // rcx
  HWND v14; // rax
  int v15; // r15d
  GUID *v17; // [rsp+60h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Format_FormatThread_Start);
  v2 = StuffFormatInfoPtr(a1);
  v3 = 0LL;
  v17 = 0LL;
  if ( !v2 )
  {
    SetDriveWindowTitle(*((HWND *)a1 + 13), (LPCWSTR)a1 + 335, 0x7045u);
    DlgItem = GetDlgItem(*((HWND *)a1 + 13), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)a1);
    v6 = CurrentEntry;
    if ( CurrentEntry )
    {
      *((_WORD *)a1 + 334) = *((_WORD *)CurrentEntry + 1);
      v7 = GetDlgItem(*((HWND *)a1 + 13), 28673);
      v8 = SendMessageW(v7, 0x147u, 0LL, 0LL);
      if ( (_DWORD)v8 == -1 )
        v8 = 0LL;
      v9 = a1[v8 + 174];
      v10 = GetDlgItem(*((HWND *)a1 + 13), 28680);
      v11 = SendMessageW(v10, 0x147u, 0LL, 0LL);
      v12 = SendMessageW(v10, 0x150u, v11, 0LL);
      v13 = (HWND)*((_QWORD *)a1 + 13);
      a1[36] = v12;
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
      v17 = v3;
      if ( v3 )
      {
        *(_DWORD *)&v3->Data4[4] = a1[3];
        v3[1] = CLSID_FormatCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v3);
      }
      CFormatEngine::ExecuteFormat((__int64)a1, v15, v9, (__int64)v6 + 136, (__int64)FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( a1[209] )
  {
    if ( a1[31] )
      CDBurn_SetHardwareCompatibilityWithUDF(a1[3], 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)a1 + 335);
  }
  if ( v3 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v3);
    SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v17);
  }
  PostMessageW(*((HWND *)a1 + 13), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Format_FormatThread_Stop);
  return v2;
}
