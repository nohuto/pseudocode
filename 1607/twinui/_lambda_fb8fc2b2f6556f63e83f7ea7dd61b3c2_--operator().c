/*
 * XREFs of _lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_::operator() @ 0x18012E138
 * Callers:
 *     ??$ResultFromException@V_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_@@@wil@@YAJ$$QEAV_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_@@@Z @ 0x18012ED60 (--$ResultFromException@V_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_@@@wil@@YAJ$$QEAV_lambda_fb8fc2.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180073110 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x18012E1CC (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012E92C (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_::operator()(__int64 a1)
{
  int v2; // eax
  CImmersiveMonitor *v3; // rcx
  __int64 (__fastcall *v4)(CImmersiveMonitor *, unsigned int *); // rax
  int Identity; // eax
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = WindowSizeConverter::EnsureEntry(*(WindowSizeConverter **)a1, **(struct IImmersiveMonitor ***)(a1 + 8));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1EE,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  v3 = **(CImmersiveMonitor ***)(a1 + 8);
  v4 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *))(*(_QWORD *)v3 + 24LL);
  if ( v4 == CImmersiveMonitor::GetIdentity )
    Identity = CImmersiveMonitor::GetIdentity(v3, &v10);
  else
    Identity = v4(v3, &v10);
  if ( Identity < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1EE,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)Identity);
    __debugbreak();
  }
  v6 = **(__int64 ***)(a1 + 16);
  v7 = (__int64 *)std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](
                    *(_QWORD *)a1 + 104LL,
                    &v10);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
  result = *v7;
  *v6 = *v7;
  return result;
}
