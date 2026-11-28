/*
 * XREFs of _lambda_12b5c5941acaa84c6e6a424e923486f9_::operator() @ 0x18012E284
 * Callers:
 *     ??$ResultFromException@V_lambda_12b5c5941acaa84c6e6a424e923486f9_@@@wil@@YAJ$$QEAV_lambda_12b5c5941acaa84c6e6a424e923486f9_@@@Z @ 0x18012ED38 (--$ResultFromException@V_lambda_12b5c5941acaa84c6e6a424e923486f9_@@@wil@@YAJ$$QEAV_lambda_12b5c5.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z @ 0x18003FB30 (-EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180073110 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x18012E1CC (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_12b5c5941acaa84c6e6a424e923486f9_::operator()(__int64 a1)
{
  CImmersiveMonitor *v2; // rcx
  __int64 (__fastcall *v3)(CImmersiveMonitor *, unsigned int *); // rax
  int Identity; // eax
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  int v10; // eax
  WindowSizeConverter *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 *v14; // rbx
  struct IApplicationFrame *v15; // rdi
  __int128 v16; // [rsp+28h] [rbp-28h] BYREF
  char v17[24]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v19; // [rsp+70h] [rbp+20h] BYREF
  struct IApplicationFrame *v20; // [rsp+78h] [rbp+28h] BYREF
  struct IApplicationFrame *v21; // [rsp+80h] [rbp+30h] BYREF

  v2 = **(CImmersiveMonitor ***)a1;
  v3 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CImmersiveMonitor::GetIdentity )
    Identity = CImmersiveMonitor::GetIdentity(v2, &v19);
  else
    Identity = v3(v2, &v19);
  if ( Identity < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A4,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)Identity);
    __debugbreak();
  }
  v5 = *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(v5 + 104);
  v7 = *(_QWORD *)(result + 8);
  v8 = result;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    if ( *(_DWORD *)(v7 + 32) < v19 )
    {
      v7 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      v8 = v7;
      v7 = *(_QWORD *)v7;
    }
  }
  if ( v8 == result || v19 < *(_DWORD *)(v8 + 32) )
    v8 = *(_QWORD *)(v5 + 104);
  if ( v8 == result )
  {
    v20 = 0LL;
    v9 = *(_QWORD *)(v5 + 96);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
    v10 = (*(__int64 (__fastcall **)(__int64, struct IApplicationFrame **))(*(_QWORD *)v9 + 24LL))(v9, &v20);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A4,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
        (const char *)(unsigned int)v10);
    }
    else
    {
      *(_QWORD *)&v16 = *(_QWORD *)(a1 + 8);
      *((_QWORD *)&v16 + 1) = &v20;
      wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v17, &v16);
      v12 = WindowSizeConverter::EnsurePosition(v11, **(struct IImmersiveMonitor ***)a1, v20);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
        v14 = (__int64 *)std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](
                           (__int64 *)(*(_QWORD *)(a1 + 8) + 104LL),
                           (int *)&v19);
        v15 = v20;
        if ( (struct IApplicationFrame *)*v14 != v20 )
        {
          v21 = v20;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
          v21 = (struct IApplicationFrame *)*v14;
          *v14 = (__int64)v15;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
        }
        return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v13,
      (void *)0x1A4,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  return result;
}
