/*
 * XREFs of ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800D4CEC
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800753B8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800D11B8 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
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
  v2 = (char *)this + 9128;
  v3 = (int)((100.0 - (double)(int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 9128))
           / 100.0
           * (double)*((int *)this + 2339));
  v4 = (int)(((double)(int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v2) + 100.0)
           / 100.0
           * (double)*((int *)this + 2339));
  v5 = (char *)this + 8456;
  if ( v3 <= (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v5) )
    v3 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v5);
  if ( v4 <= (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v5) )
    v4 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v5);
  if ( v3 > v4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x920,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  std::string::string((__int64)v11, byte_1801A5432);
  std::_Random_device();
  std::string::_Tidy_deallocate_only((__int64)v11);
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
