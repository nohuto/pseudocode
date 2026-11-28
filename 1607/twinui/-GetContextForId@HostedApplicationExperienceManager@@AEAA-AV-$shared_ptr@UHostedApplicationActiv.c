/*
 * XREFs of ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x180028EDC
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180028308 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$T@Z @ 0x180288F68 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 */

__int64 *__fastcall HostedApplicationExperienceManager::GetContextForId(__int64 a1, __int64 *a2, int a3)
{
  __int64 v4; // rbp
  __int64 i; // rbx
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rcx
  bool v10; // r14
  __int64 *v11; // rax
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // bl
  _BYTE v17[8]; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v18; // [rsp+30h] [rbp-38h]
  _BYTE v19[8]; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 144);
  for ( i = *(_QWORD *)(a1 + 136); i != v4; i += 16LL )
  {
    v8 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
           v19,
           i);
    v9 = *(std::_Ref_count_base **)(v8 + 8);
    v10 = **(_DWORD **)v8 == a3;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v10 )
      break;
  }
  if ( i == *(_QWORD *)(a1 + 144) )
  {
    v11 = (__int64 *)std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(v19);
    v12 = 1;
  }
  else
  {
    v11 = (__int64 *)wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
                       v17,
                       i);
    v12 = 2;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a2 != v11 )
  {
    v13 = a2[1];
    a2[1] = v11[1];
    v11[1] = v13;
    v14 = *a2;
    *a2 = *v11;
    *v11 = v14;
  }
  v15 = v12 | 4;
  if ( (v15 & 2) != 0 )
  {
    v15 &= ~2u;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
  }
  if ( (v15 & 1) != 0 && v20 )
    std::_Ref_count_base::_Decref(v20);
  return a2;
}
