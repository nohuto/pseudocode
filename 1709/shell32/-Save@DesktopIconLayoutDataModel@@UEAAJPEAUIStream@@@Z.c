/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18009F5A0
 * Callers:
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x180060364 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18009FBB8 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009FCB8 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800A1BB8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C1D80 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C3468 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::Save(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  unsigned __int16 *v4; // r8
  unsigned __int64 v5; // r9
  int Desktop; // eax
  int v7; // ebx
  unsigned __int16 **v8; // r14
  void *v9; // rcx
  unsigned __int16 *v10; // rsi
  _QWORD *DesktopKey; // rax
  DesktopDictionary *v12; // rcx
  __int64 (__fastcall *v13)(DesktopDictionary *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v14; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  void *v18; // [rsp+30h] [rbp-39h] BYREF
  struct DesktopData *v19; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v22[24]; // [rsp+58h] [rbp-11h] BYREF
  int v23; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v21[1] = this;
  v21[0] = &off_1804F33A0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v22,
    (struct wil::details::IFailureCallback *)v21,
    0LL,
    1);
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v7 = Desktop;
  if ( Desktop < 0 )
  {
    v16 = 34LL;
LABEL_38:
    v17 = (unsigned int)Desktop;
    goto LABEL_39;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v18,
    0LL,
    64000LL);
  v8 = (unsigned __int16 **)((char *)this + 120);
  if ( (void **)((char *)this + 120) == &v18 )
  {
    v9 = v18;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (char *)this + 120,
      v18);
    v9 = 0LL;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  v10 = *v8;
  if ( !*v8 )
    goto LABEL_14;
  if ( !*((_BYTE *)this + 112) )
  {
    v7 = StringCchPrintfW(*v8, 64000LL, L"Current Desktop: <none>\r\n");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v17 = (unsigned int)v7;
      v16 = 52LL;
      goto LABEL_39;
    }
    goto LABEL_14;
  }
  Desktop = DesktopDictionary::GetDesktop(
              (DesktopIconLayoutDataModel *)((char *)this + 16),
              *((_QWORD *)this + 13),
              &v19);
  v7 = Desktop;
  if ( Desktop < 0 )
  {
    v16 = 45LL;
    goto LABEL_38;
  }
  DesktopKey = (_QWORD *)DesktopData::GetDesktopKey(v19, &pv);
  v7 = StringCchPrintfW(v10, 64000LL, L"Current Desktop: %s\r\n", *DesktopKey);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v7 == -2147024774 )
    v7 = 0;
  if ( v7 < 0 )
  {
    v17 = (unsigned int)v7;
    v16 = 47LL;
    goto LABEL_39;
  }
LABEL_14:
  v12 = (DesktopIconLayoutDataModel *)((char *)this + 16);
  v13 = (__int64 (__fastcall *)(DesktopDictionary *__hidden, struct IStream *, unsigned __int16 *))**((_QWORD **)this + 2);
  if ( v13 == DesktopDictionary::Serialize )
    v14 = DesktopDictionary::Serialize(v12, a2, v10);
  else
    v14 = v13(v12, a2, v10);
  v7 = v14;
  if ( v14 >= 0 )
  {
    if ( !a2 && v10 )
      OutputDebugStringW(v10);
    if ( *((_BYTE *)this + 114) )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (char *)this + 120,
        0LL);
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this);
    v7 = Desktop;
    if ( Desktop >= 0 )
    {
      v7 = 0;
      goto LABEL_22;
    }
    v16 = 71LL;
    goto LABEL_38;
  }
  v17 = (unsigned int)v14;
  v16 = 56LL;
LABEL_39:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v17);
LABEL_22:
  if ( v23 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  return (unsigned int)v7;
}
