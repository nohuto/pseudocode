/*
 * XREFs of wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___ @ 0x18013D178
 * Callers:
 *     ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013DDD0 (-Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18013961C (-RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV-$basic_string@G.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___(RTL_SRWLOCK *a1)
{
  __int64 v2; // rdx
  wil *v3; // rcx
  __int64 result; // rax
  char v5; // [rsp+40h] [rbp+8h]

  try
  {
    CLanguageFeaturesOnDemandSingleton::RequestInstallationForBestMatches(
      a1,
      (__int64)a1->Ptr + 272,
      (__int64)a1->Ptr + 336);
    LOBYTE(v2) = v5;
    (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)a1->Ptr + 8LL))(a1->Ptr, v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
