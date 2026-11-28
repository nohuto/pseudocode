/*
 * XREFs of _lambda_c72b04e60510168bce732c16133b4a4a_::operator() @ 0x180068990
 * Callers:
 *     ??$ResultFromException@V_lambda_c72b04e60510168bce732c16133b4a4a_@@@wil@@YAJ$$QEAV_lambda_c72b04e60510168bce732c16133b4a4a_@@@Z @ 0x180068A3C (--$ResultFromException@V_lambda_c72b04e60510168bce732c16133b4a4a_@@@wil@@YAJ$$QEAV_lambda_c72b04.c)
 * Callees:
 *     ?CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800257CC (-CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$emplace@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180067E3C (--$emplace@AEAPEBGAEAV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_c72b04e60510168bce732c16133b4a4a_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-58h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-50h]
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-38h]
  void *Src[4]; // [rsp+48h] [rbp-30h] BYREF

  v8 = -2LL;
  std::wstring::wstring(Src, **(void ****)a1);
  Microsoft::Diagnostics::CMetadataFactory::CreateMetadata(&v5, (__int64)Src);
  std::wstring::_Tidy(Src, 1, 0LL);
  if ( v5 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v5 + 12) )
      v4 = v3 + 80;
    else
      v4 = v3 + 64;
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::emplace<unsigned short const * &,std::shared_ptr<Microsoft::Diagnostics::CMetadata> &>(
      v4,
      (__int64)v7,
      *(_QWORD *)a1,
      (__int64)&v5);
  }
  if ( v6 )
    std::_Ref_count_base::_Decref(v6, v2);
}
