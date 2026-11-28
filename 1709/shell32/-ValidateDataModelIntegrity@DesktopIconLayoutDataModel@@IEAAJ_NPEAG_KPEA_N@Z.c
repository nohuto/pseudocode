/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009FCB8
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18009F5A0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18009F760 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18009F8E0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x18009F9E0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x18009FAD0 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18009FBB8 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800608E8 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x1800C2020 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800C21E0 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x1804D8F64 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1804D94F4 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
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
  __int64 (__fastcall *v9)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // esi
  _DWORD *v14; // rcx
  DesktopIconLayoutTelemetry *v15; // rcx
  char *v16; // rbx
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // eax
  bool v23; // [rsp+30h] [rbp-50h] BYREF
  char v24[7]; // [rsp+31h] [rbp-4Fh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v27[3]; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+68h] [rbp-18h]
  __int64 v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v26[0] = &off_1804F33A0;
  v26[1] = this;
  v27[1] = v26;
  v27[0] = 0LL;
  v27[2] = 0LL;
  v28 = 0;
  v29 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  if ( a5 )
    *a5 = 0;
  v23 = 0;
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
  v9 = *(__int64 (__fastcall **)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 2) + 16LL);
  if ( v9 == DesktopDictionary::Validate )
    v10 = DesktopDictionary::Validate(v8, (unsigned __int16 *)pv, 0x400uLL, &v23);
  else
    v10 = v9(v8, (unsigned __int16 *)pv, 1024uLL, &v23);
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
  if ( !v23 )
  {
    v14 = *(_DWORD **)(wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                         v11,
                         lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_)
                     + 8);
    if ( v14 && *v14 )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v14,
        lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::DataModelValidationFailure_(v15, v7);
    }
    SimpleList<DesktopData>::Clear((char *)this + 72);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 16) )
      {
        wil::make_unique_nothrow<GridWorkspace [0]>(&pv, *((_QWORD *)this + 17));
        v16 = (char *)pv;
        if ( !pv )
        {
          v12 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10C,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)0x8007000ELL);
LABEL_31:
          CZeroInitNew::operator delete(v16);
          goto LABEL_11;
        }
        v17 = 0LL;
        if ( *((_QWORD *)this + 17) )
        {
          v18 = 0LL;
          do
          {
            v19 = *((_QWORD *)this + 16);
            ++v17;
            *(_OWORD *)&v16[v18] = *(_OWORD *)(v18 + v19);
            *(_DWORD *)&v16[v18 + 16] = *(_DWORD *)(v18 + v19 + 16);
            v18 += 20LL;
          }
          while ( v17 < *((_QWORD *)this + 17) );
        }
        v20 = *(_QWORD *)this;
        v21 = *((_QWORD *)this + 17);
        v24[0] = 0;
        v22 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, __int64, char *))(v20 + 16))(
                this,
                v16,
                v21,
                v24);
        v12 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x113,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)(unsigned int)v22);
          goto LABEL_31;
        }
        CZeroInitNew::operator delete(v16);
      }
    }
  }
  if ( a5 )
    *a5 = v23;
  v12 = 0;
LABEL_11:
  if ( v7 )
    CoTaskMemFree(v7);
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  return v12;
}
