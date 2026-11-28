/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180481618
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036ABF8 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7958 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x180269C20 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     GetPathFromLinkFile @ 0x1802A16EC (GetPathFromLinkFile.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x180480FFC (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x18048109C (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1804811B4 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(
        CFilePropSheetPage *this,
        __int64 a2,
        __int64 a3,
        const struct _GUID *a4)
{
  BOOL v5; // edi
  _DWORD *v6; // rax
  LPWSTR ExtensionW; // rsi
  int v9; // eax
  struct IAssocInfo *v10; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF

  v10 = 0LL;
  String2[0] = 0;
  v5 = 1;
  if ( *((_DWORD *)this + 3) )
  {
    if ( (unsigned int)GetPathFromLinkFile((const struct _GUID *)((char *)this + 24), (char *)String2, a3, a4) )
    {
      v5 = 0;
      *((_DWORD *)this + 3) = 0;
    }
    else if ( *((_WORD *)this + 954) && !lstrcmpiW((LPCWSTR)this + 954, String2) )
    {
      return 1LL;
    }
  }
  if ( !*((_DWORD *)this + 3) )
    StringCchCopyExW(String2, 0x104uLL, (const unsigned __int16 *)this + 12, 0LL, 0LL, 0x800u);
  if ( !*((_QWORD *)this + 237) )
  {
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v6 )
    {
      v6[2] = 1;
      *(_QWORD *)v6 = &CFTAssocStore::`vftable';
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)this + 237) = v6;
    if ( !v6 )
      return 2147942414LL;
  }
  ExtensionW = PathFindExtensionW(String2);
  if ( PathIsExe(String2) || !String2[0] || !*ExtensionW || (unsigned int)IsNoOpenWith(String2) )
    v5 = 0;
  if ( v5 )
    (*(void (__fastcall **)(_QWORD, LPWSTR, __int64, struct IAssocInfo **))(**((_QWORD **)this + 237) + 32LL))(
      *((_QWORD *)this + 237),
      ExtensionW,
      1LL,
      &v10);
  if ( SHRestricted(REST_NOFILEASSOCIATE) )
    v5 = 0;
  SetDescriptionAndOpensWithBtn((HWND *)this, v5);
  v9 = SetSmallIcon((HWND *)this, v10, v5);
  SetFriendlyNameText(String2, this, v10, v9);
  if ( v10 )
    (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( *((_DWORD *)this + 3) )
    StringCchCopyExW((STRSAFE_LPWSTR)this + 954, 0x104uLL, String2, 0LL, 0LL, 0x800u);
  else
    *((_WORD *)this + 954) = 0;
  return 0LL;
}
