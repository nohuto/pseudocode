/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9824
 * Callers:
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800C94F4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C9708 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800C99A0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1803AF094 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B4744 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_012dca806c683520ab1e095523893416_::operator() @ 0x1800C4F5C (_lambda_012dca806c683520ab1e095523893416_--operator().c)
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x1800C8894 (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800C9488 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // rdx
  const struct DiagnosticsInfo *v12; // [rsp+20h] [rbp-50h] BYREF
  CListViewHost *v13; // [rsp+28h] [rbp-48h] BYREF
  int v14[2]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+3Ch] [rbp-34h]
  unsigned int v16[2]; // [rsp+40h] [rbp-30h] BYREF
  const char *v17; // [rsp+48h] [rbp-28h]
  const char *v18; // [rsp+50h] [rbp-20h]
  __int16 v19; // [rsp+58h] [rbp-18h]
  struct _IMAGELIST *v20; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_QWORD *)this + 114) )
  {
    *((_BYTE *)this + 988) = 1;
    SHComputeDPI(*((HWND *)this + 104), (int *)&v12, 0LL);
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, (int)v12);
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 80LL))(
           *((_QWORD *)this + 114),
           PhysicalIconSizeAdjustedForDPI);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF83,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_13;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct _IMAGELIST **))(**((_QWORD **)this + 114) + 112LL))(
           *((_QWORD *)this + 114),
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v20);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF85,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        (int)v12);
      v6 = CListViewHost::SetDefaultImageList(this, 0LL);
      v4 = v6;
      if ( v6 >= 0 )
      {
LABEL_5:
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          LOBYTE(v7) = 3;
          *(_QWORD *)v16 = retaddr;
          v18 = "ResizeImageListsPerWorkArea";
          v19 = 3986;
          v13 = this;
          v17 = "shell\\shell32\\listviewhost.cpp";
          wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v8, v7);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
          v9 = lambda_012dca806c683520ab1e095523893416_::operator()(&v13);
          v4 = v9;
          if ( v9 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v9,
              (int)v14,
              (struct wil::ThreadErrorContext *)0x7E506B,
              (unsigned int)v16,
              v12);
          if ( *(_QWORD *)v14 )
            *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
          if ( v4 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFAE,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v4);
        }
        else
        {
          v4 = 0;
        }
        goto LABEL_12;
      }
      v11 = 3980LL;
    }
    else
    {
      v6 = CListViewHost::SetDefaultImageList(this, v20);
      v4 = v6;
      if ( v6 >= 0 )
        goto LABEL_5;
      v11 = 3975LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
LABEL_12:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_13:
    *((_BYTE *)this + 988) = 0;
    return (unsigned int)v4;
  }
  return 0LL;
}
