/*
 * XREFs of ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800867E4
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18004DC4C (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x180084544 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::CalculateRandomizedBackoff(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  char *v2; // rbx
  unsigned int v3; // esi
  unsigned int v4; // ebx
  char *v5; // rdi
  unsigned int v6; // ebx
  int all_bits; // eax
  char v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  _QWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = -2LL;
  v2 = (char *)this + 7448;
  v3 = (int)((100.0 - (double)*(int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 7448))
           / 100.0
           * (double)*((int *)this + 1899));
  v4 = (int)(((double)*(int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v2) + 100.0)
           / 100.0
           * (double)*((int *)this + 1899));
  v5 = (char *)this + 7016;
  if ( v3 <= *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v5) )
    v3 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v5);
  if ( v4 <= *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v5) )
    v4 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v5);
  if ( v3 > v4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2128LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  std::string::string((__int64)v11, byte_18014C3CA);
  std::_Random_device();
  std::string::_Tidy(v11, 1, 0LL);
  v11[0] = &v9;
  v11[1] = 32LL;
  v12 = -1;
  v6 = v4 - v3;
  if ( v6 == -1 )
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)v11);
  else
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)v11, v6 + 1);
  return v3 + all_bits;
}
