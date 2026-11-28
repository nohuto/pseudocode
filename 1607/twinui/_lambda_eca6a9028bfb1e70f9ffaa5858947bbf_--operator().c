/*
 * XREFs of _lambda_eca6a9028bfb1e70f9ffaa5858947bbf_::operator() @ 0x1802F3164
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5C20 (-Run@-$CTaskWrapper@V_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_eca6a9028bfb1e70f9ffaa5858947bbf_::operator()(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 *i; // rax
  bool v6; // al
  int v7; // eax
  const unsigned __int16 *v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]

  v2 = **(__int64 ***)(*(_QWORD *)a1 + 240LL);
  while ( 1 )
  {
    if ( v2 == *(__int64 **)(*(_QWORD *)a1 + 240LL) )
    {
      v8 = L"hWnd not found";
      goto LABEL_22;
    }
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
      &v9,
      v2 + 5);
    v3 = v9;
    if ( *(_QWORD *)v9 == *(_QWORD *)(a1 + 8) )
      break;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( !*((_BYTE *)v2 + 25) )
    {
      v4 = (__int64 *)v2[2];
      if ( *((_BYTE *)v4 + 25) )
      {
        for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v2 = i;
        v2 = i;
      }
      else
      {
        do
        {
          v2 = v4;
          v4 = (__int64 *)*v4;
        }
        while ( !*((_BYTE *)v4 + 25) );
      }
    }
  }
  v6 = *(_BYTE *)(a1 + 17) != 0;
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_DWORD *)(v9 + 32) &= ~0x40u;
    v7 = v6 << 6;
  }
  else
  {
    *(_DWORD *)(v9 + 32) &= ~0x10u;
    v7 = 16 * v6;
  }
  *(_DWORD *)(v3 + 32) |= v7;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  v8 = L"hWnd found";
LABEL_22:
  GameDVRTraceProvider::BroadcastDVRComponent_SetCameraCaptureState(
    *(void **)(a1 + 8),
    *(_BYTE *)(a1 + 16),
    *(_BYTE *)(a1 + 17),
    v8);
}
