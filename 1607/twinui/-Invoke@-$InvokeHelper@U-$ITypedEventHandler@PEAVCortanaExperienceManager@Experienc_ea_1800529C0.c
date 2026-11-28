/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_1852753ec4a0d326fc41ed44dc232705_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1800529C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DimStart@CStartExperienceManager@@UEAAJXZ @ 0x180051F40 (-DimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_1852753ec4a0d326fc41ed44dc232705_,2>::Invoke(
        __int64 a1)
{
  CStartExperienceManager *v1; // rcx
  __int64 (*v2)(void); // rax
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(CStartExperienceManager **)(*(_QWORD *)(a1 + 16) + 88LL);
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 72LL);
  if ( (char *)v2 == (char *)CStartExperienceManager::DimStart )
    v3 = CStartExperienceManager::DimStart(v1);
  else
    v3 = v2();
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x349,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3,
      v5);
  return 0LL;
}
