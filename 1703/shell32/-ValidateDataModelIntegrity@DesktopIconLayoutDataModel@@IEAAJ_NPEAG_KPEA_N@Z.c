/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800CF8A0
 * Callers:
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x1800CF7A0 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800CF9D0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800CFB90 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CFD10 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800CFE00 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800CFEF0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038334 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800803A8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180080820 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800C0644 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800CE6B0 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x1804D8D54 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1804D92E0 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  unsigned __int16 *v7; // rdi
  DesktopDictionary *v8; // rcx
  __int64 (__fastcall *v9)(DesktopDictionary *, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // esi
  wil::TraceLoggingProvider *v14; // rax
  unsigned int v15; // edx
  __int64 v16; // rcx
  DesktopIconLayoutTelemetry *v17; // rcx
  char *v18; // rbx
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // eax
  bool v25; // [rsp+30h] [rbp-50h] BYREF
  char v26[7]; // [rsp+31h] [rbp-4Fh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v28[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v29[3]; // [rsp+50h] [rbp-30h] BYREF
  int v30; // [rsp+68h] [rbp-18h]
  __int64 v31; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v29[0] = 0LL;
  v29[2] = 0LL;
  v30 = 0;
  v31 = 0LL;
  v28[0] = &off_1804F8970;
  v28[1] = this;
  v29[1] = v28;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  if ( a5 )
    *a5 = 0;
  v25 = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    0LL,
    1024LL);
  v7 = (unsigned __int16 *)pv;
  if ( !pv )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  v8 = (DesktopIconLayoutDataModel *)((char *)this + 16);
  v9 = *(__int64 (__fastcall **)(DesktopDictionary *, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 2) + 16LL);
  if ( v9 == DesktopDictionary::Validate )
    v10 = DesktopDictionary::Validate(v8, (unsigned __int16 *)pv, 0x400uLL, &v25);
  else
    v10 = v9(v8, (unsigned __int16 *)pv, 1024uLL, &v25);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_11;
  }
  if ( !v25 )
  {
    v14 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                                         v11,
                                         lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v16,
        lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::DataModelValidationFailure_(v17, v7);
    }
    SimpleList<DesktopData>::Clear((__int64)this + 72, v15);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 16) )
      {
        wil::make_unique_nothrow<GridWorkspace [0]>(&pv, *((_QWORD *)this + 17));
        v18 = (char *)pv;
        if ( !pv )
        {
          v12 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10C,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)0x8007000ELL);
LABEL_30:
          CZeroInitNew::operator delete(v18);
          goto LABEL_11;
        }
        v19 = 0LL;
        if ( *((_QWORD *)this + 17) )
        {
          v20 = 0LL;
          do
          {
            v21 = *((_QWORD *)this + 16);
            ++v19;
            *(_OWORD *)&v18[v20] = *(_OWORD *)(v20 + v21);
            *(_DWORD *)&v18[v20 + 16] = *(_DWORD *)(v20 + v21 + 16);
            v20 += 20LL;
          }
          while ( v19 < *((_QWORD *)this + 17) );
        }
        v22 = *(_QWORD *)this;
        v23 = *((_QWORD *)this + 17);
        v26[0] = 0;
        v24 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, __int64, char *))(v22 + 16))(
                this,
                v18,
                v23,
                v26);
        v12 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x113,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)(unsigned int)v24);
          goto LABEL_30;
        }
        CZeroInitNew::operator delete(v18);
      }
    }
  }
  if ( a5 )
    *a5 = v25;
  v12 = 0;
LABEL_11:
  if ( v7 )
    CoTaskMemFree(v7);
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return v12;
}
