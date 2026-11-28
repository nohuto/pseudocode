/*
 * XREFs of _lambda_f4fbd5c41c807567967d0eb311221406_::operator() @ 0x18005F94C
 * Callers:
 *     ??$ResultFromException@V_lambda_f4fbd5c41c807567967d0eb311221406_@@@wil@@YAJ$$QEAV_lambda_f4fbd5c41c807567967d0eb311221406_@@@Z @ 0x18005F924 (--$ResultFromException@V_lambda_f4fbd5c41c807567967d0eb311221406_@@@wil@@YAJ$$QEAV_lambda_f4fbd5.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@AEBK@Z @ 0x18005FA00 (--A-$map@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18007C0E0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall lambda_f4fbd5c41c807567967d0eb311221406_::operator()(_QWORD *a1)
{
  void **v2; // rbx
  const struct _GUID *v3; // rdx
  int v4; // ecx
  int Instance; // eax
  __int64 v6; // rax
  CEnumerableObjectCollection *v7; // rbx
  struct IUnknown *v8; // rdi
  __int64 (__fastcall *v9)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rsi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](*a1, a1[1]) )
  {
    v2 = (void **)std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](*a1, a1[1]);
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v2);
    Instance = CEnumerableObjectCollection::CreateInstance(v4, v3, v2);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E5,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)Instance);
  }
  if ( *(_QWORD *)std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](*a1, a1[1]) )
  {
    v6 = std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](*a1, a1[1]);
    v7 = *(CEnumerableObjectCollection **)v6;
    v8 = *(struct IUnknown **)a1[2];
    v9 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(**(_QWORD **)v6 + 40LL);
    if ( v9 == CEnumerableObjectCollection::AddObject )
      v10 = CEnumerableObjectCollection::AddObject(v7, v8);
    else
      v10 = v9(v7, v8);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E5,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v10);
  }
}
