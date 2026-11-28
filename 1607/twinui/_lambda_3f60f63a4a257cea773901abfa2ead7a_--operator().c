/*
 * XREFs of _lambda_3f60f63a4a257cea773901abfa2ead7a_::operator() @ 0x180033FCC
 * Callers:
 *     ??$ResultFromException@V_lambda_3f60f63a4a257cea773901abfa2ead7a_@@@wil@@YAJ$$QEAV_lambda_3f60f63a4a257cea773901abfa2ead7a_@@@Z @ 0x180033ED8 (--$ResultFromException@V_lambda_3f60f63a4a257cea773901abfa2ead7a_@@@wil@@YAJ$$QEAV_lambda_3f60f6.c)
 * Callees:
 *     ??A?$map@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@AEBK@Z @ 0x180034074 (--A-$map@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_3f60f63a4a257cea773901abfa2ead7a_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  CEnumerableObjectCollection *v3; // rcx
  struct IUnknown *v4; // rdx
  __int64 (__fastcall *v5)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  int v6; // eax
  void **v7; // rbx
  const struct _GUID *v8; // rdx
  int v9; // ecx
  int Instance; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](*a1, a1[1]) )
  {
    v7 = (void **)std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](*a1, a1[1]);
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v7);
    Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, v7);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E5,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)Instance,
        v11);
  }
  if ( *(_QWORD *)std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](*a1, a1[1]) )
  {
    v2 = std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](*a1, a1[1]);
    v3 = *(CEnumerableObjectCollection **)v2;
    v4 = *(struct IUnknown **)a1[2];
    v5 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(**(_QWORD **)v2 + 40LL);
    if ( v5 == CEnumerableObjectCollection::AddObject )
      v6 = CEnumerableObjectCollection::AddObject(v3, v4);
    else
      v6 = v5(v3, v4);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E5,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v6,
        v11);
  }
}
