/*
 * XREFs of ?CreateForwarder@CETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@XZ @ 0x180037320
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_KAEBE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180014C2C (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV-$basic_string@GU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CETWTriggerDef::CreateForwarder(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-18h]
  _QWORD *v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = a2;
  LOBYTE(v9) = 0;
  v3 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char const &,bool,std::wstring const &>(
         &v7,
         (int)a1 + 40,
         (_QWORD *)(a1 + 64),
         (_BYTE *)(a1 + 72),
         (char *)&v9,
         a1 + 80);
  v4 = *v3;
  *v3 = 0LL;
  *a2 = v4;
  v5 = v3[1];
  v3[1] = 0LL;
  a2[1] = v5;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a2;
}
