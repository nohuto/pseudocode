/*
 * XREFs of _lambda_f296c6473381bec55810a8e46308121b_::operator() @ 0x1802DB624
 * Callers:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1802DDF20 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180033010 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180171C44 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x180270F48 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_f296c6473381bec55810a8e46308121b_::operator()(__int64 a1)
{
  PWSTR *v2; // rax
  HRESULT StrAlloc; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r11
  HSTRING *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v10; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  v2 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v10);
  StrAlloc = PSPropertyBag_ReadStrAlloc(**(IPropertyBag ***)a1, **(LPCWSTR **)(a1 + 8), v2);
  v4 = StrAlloc;
  if ( StrAlloc >= 0 )
  {
    StrAlloc = StringCchLengthW(v10, **(_QWORD **)(a1 + 16), &v11);
    v4 = StrAlloc;
    if ( StrAlloc >= 0 )
    {
      v7 = *(HSTRING **)(a1 + 24);
      v11 = v6;
      StrAlloc = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(v7, (const WCHAR **)&v11);
      v4 = StrAlloc;
      if ( StrAlloc >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 146LL;
    }
    else
    {
      v5 = 145LL;
    }
  }
  else
  {
    v5 = 142LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
    (const char *)(unsigned int)StrAlloc);
LABEL_9:
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v10);
  return v4;
}
