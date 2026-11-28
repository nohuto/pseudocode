/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C0F8
 * Callers:
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x18005BBD8 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18005C5C0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1803B3158 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x18005B1A4 (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18005BE30 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_1d60e97cde47fadd95f0c2c85fc0e846_::operator() @ 0x180087E1C (_lambda_1d60e97cde47fadd95f0c2c85fc0e846_--operator().c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180094D44 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v9; // rdx
  const struct DiagnosticsInfo *v10; // [rsp+20h] [rbp-50h] BYREF
  CListViewHost *v11; // [rsp+28h] [rbp-48h] BYREF
  int v12[2]; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+3Ch] [rbp-34h]
  unsigned int v14[2]; // [rsp+40h] [rbp-30h] BYREF
  const char *v15; // [rsp+48h] [rbp-28h]
  const char *v16; // [rsp+50h] [rbp-20h]
  __int16 v17; // [rsp+58h] [rbp-18h]
  struct _IMAGELIST *v18; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_QWORD *)this + 113) )
  {
    *((_BYTE *)this + 980) = 1;
    SHComputeDPI(*((HWND *)this + 103), (int *)&v10, 0LL);
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, (int)v10);
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 113) + 80LL))(
           *((_QWORD *)this + 113),
           PhysicalIconSizeAdjustedForDPI);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xED4,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v3,
        (int)v10);
      goto LABEL_13;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct _IMAGELIST **))(**((_QWORD **)this + 113) + 112LL))(
           *((_QWORD *)this + 113),
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v18);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xED6,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        (int)v10);
      v6 = CListViewHost::SetDefaultImageList(this, 0LL);
      v4 = v6;
      if ( v6 >= 0 )
      {
LABEL_5:
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          *(_QWORD *)v14 = retaddr;
          v16 = "ResizeImageListsPerWorkArea";
          v17 = 3811;
          v11 = this;
          v15 = "shell\\shell32\\listviewhost.cpp";
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
          v7 = lambda_1d60e97cde47fadd95f0c2c85fc0e846_::operator()(&v11);
          v4 = v7;
          if ( v7 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v7,
              (int)v12,
              (struct wil::ThreadErrorContext *)0x7E506B,
              (unsigned int)v14,
              v10);
          if ( *(_QWORD *)v12 )
            *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
          if ( v4 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEFF,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v4,
              (int)v10);
        }
        else
        {
          v4 = 0;
        }
        goto LABEL_12;
      }
      v9 = 3805LL;
    }
    else
    {
      v6 = CListViewHost::SetDefaultImageList(this, v18);
      v4 = v6;
      if ( v6 >= 0 )
        goto LABEL_5;
      v9 = 3800LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6,
      (int)v10);
LABEL_12:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
LABEL_13:
    *((_BYTE *)this + 980) = 0;
    return (unsigned int)v4;
  }
  return 0LL;
}
