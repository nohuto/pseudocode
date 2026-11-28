/*
 * XREFs of ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1800CB694
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x18004BB38 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_ToCharsI64@utl@@YA?AUto_chars_result@1@PEAD0_JH@Z @ 0x18016B7F4 (-_ToCharsI64@utl@@YA-AUto_chars_result@1@PEAD0_JH@Z.c)
 */

void __fastcall JsonRenderer::RenderInt(JsonRenderer *this, const __int64 *a2)
{
  _QWORD *v3; // rax
  int v4; // esp
  _BYTE v5[16]; // [rsp+30h] [rbp-38h] BYREF
  char v6[20]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+54h] [rbp-14h] BYREF

  v3 = (_QWORD *)utl::_ToCharsI64(v5, v6, v7, *a2);
  JsonRenderer::WriteChars(this, v6, *v3 - (v4 + 64));
}
