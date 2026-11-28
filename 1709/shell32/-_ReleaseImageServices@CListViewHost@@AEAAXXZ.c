/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18005BD08
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x18005B4F0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18005E660 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18005C504 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006052C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_ef65e3428c0817473183a9a2023ebdc6_::operator() @ 0x1803B0D1C (_lambda_ef65e3428c0817473183a9a2023ebdc6_--operator().c)
 */

void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rcx
  bool v3; // zf
  int v4; // ebx
  __int64 v5; // rcx
  CListViewHost *v6; // rcx
  int WorkAreasWithDPI; // esi
  _QWORD *v8; // rbx
  struct tagLVWORKAREAWITHDPI *v9; // r14
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rsi
  int ImageManagerForWorkArea; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // [rsp+28h] [rbp-29h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-21h]
  struct tagLVWORKAREAWITHDPI *v16; // [rsp+38h] [rbp-19h] BYREF
  char v17; // [rsp+40h] [rbp-11h]
  CListViewHost *v18; // [rsp+48h] [rbp-9h] BYREF
  int v19[2]; // [rsp+50h] [rbp-1h] BYREF
  int v20; // [rsp+5Ch] [rbp+Bh]
  unsigned int v21[2]; // [rsp+60h] [rbp+Fh] BYREF
  const char *v22; // [rsp+68h] [rbp+17h]
  const char *v23; // [rsp+70h] [rbp+1Fh]
  __int16 v24; // [rsp+78h] [rbp+27h]
  void *v25; // [rsp+80h] [rbp+2Fh] BYREF
  void *lpMem; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_QWORD *)this + 113) )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
LABEL_11:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 113) + 152LL))(
        *((_QWORD *)this + 113),
        *((unsigned int *)this + 228));
      *((_DWORD *)this + 228) = 0;
      v5 = *((_QWORD *)this + 113);
      *((_QWORD *)this + 113) = 0LL;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      return;
    }
    *(_QWORD *)v21 = retaddr;
    v22 = "shell\\shell32\\listviewhost.cpp";
    v23 = "ReleaseImageServices";
    v24 = 3920;
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v2, 0LL);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v19);
    v3 = *((_QWORD *)this + 113) == 0LL;
    v18 = this;
    if ( v3 || !*((_QWORD *)this + 111) )
      goto LABEL_6;
    *((_DWORD *)this + 229) = 0;
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v14 = 0LL;
      lpMem = 0LL;
      v16 = 0LL;
      p_lpMem = &lpMem;
      v17 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v6, &v14, &v16);
      if ( v17 )
      {
        v8 = p_lpMem;
        v9 = v16;
        if ( v16 != *p_lpMem )
        {
          CZeroInitNew::operator delete(*p_lpMem);
          *v8 = v9;
        }
      }
      v4 = -2147024875;
      if ( WorkAreasWithDPI == -2147024875 )
      {
        CZeroInitNew::operator delete(lpMem);
        goto LABEL_28;
      }
      if ( WorkAreasWithDPI < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xE3B,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)WorkAreasWithDPI,
          v14);
        CZeroInitNew::operator delete(lpMem);
        v4 = WorkAreasWithDPI;
        goto LABEL_27;
      }
      v10 = v14;
      v11 = 0LL;
      if ( v14 )
      {
        while ( 1 )
        {
          v25 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v11,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v25);
          v4 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_ef65e3428c0817473183a9a2023ebdc6_::operator()(&v18, v11, v25);
          v4 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            v13 = 3650LL;
            goto LABEL_31;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
          if ( ++v11 >= v10 )
            goto LABEL_25;
        }
        v13 = 3648LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForWorkArea,
          v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        CZeroInitNew::operator delete(lpMem);
LABEL_27:
        if ( v4 >= 0 )
        {
LABEL_6:
          v4 = 0;
LABEL_7:
          if ( v4 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v4,
              (int)v19,
              (struct wil::ThreadErrorContext *)0x7E506B,
              (unsigned int)v21,
              (const struct DiagnosticsInfo *)v14);
          if ( *(_QWORD *)v19 )
            *(_DWORD *)(*(_QWORD *)v19 + 16LL) = v20;
          goto LABEL_11;
        }
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE81,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4,
          v14);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xF52,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4,
          v14);
        goto LABEL_7;
      }
LABEL_25:
      CZeroInitNew::operator delete(lpMem);
    }
    v4 = 0;
    goto LABEL_27;
  }
}
