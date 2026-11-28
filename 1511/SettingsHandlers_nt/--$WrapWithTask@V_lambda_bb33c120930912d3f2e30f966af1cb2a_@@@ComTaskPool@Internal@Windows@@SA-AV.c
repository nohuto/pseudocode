/*
 * XREFs of ??$WrapWithTask@V_lambda_bb33c120930912d3f2e30f966af1cb2a_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_bb33c120930912d3f2e30f966af1cb2a_@@@Z @ 0x1801C751C
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_8b8a29fc0e387b914de8e2cbd5470921_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_8b8a29fc0e387b914de8e2cbd5470921_@@@Z @ 0x1801C7580 (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_bb33c120930912d3f2e30f966af1cb2a_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_bb33c120930912d3f2e30f966af1cb2a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_bb33c120930912d3f2e30f966af1cb2a_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_bb33c120930912d3f2e30f966af1cb2a_@@@Z @ 0x1801C67EC (--$Make@V-$CTaskWrapper@V_lambda_bb33c120930912d3f2e30f966af1cb2a_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_bb33c120930912d3f2e30f966af1cb2a_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bb33c120930912d3f2e30f966af1cb2a_>,_lambda_bb33c120930912d3f2e30f966af1cb2a_ const &>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
