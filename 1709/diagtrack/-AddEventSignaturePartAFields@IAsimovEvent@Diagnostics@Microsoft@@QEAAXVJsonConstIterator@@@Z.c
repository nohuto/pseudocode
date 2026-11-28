/*
 * XREFs of ?AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z @ 0x180008200
 * Callers:
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000F3B0 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEAVETWTriggerIn.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG1@Z @ 0x18004C9B0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AddValue@?$JsonImplementType@PEAG@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z @ 0x180157554 (-AddValue@-$JsonImplementType@PEAG@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventSignaturePartAFields(__int64 a1, __m128i *a2)
{
  __m128i v3; // xmm1
  int v4; // edi
  int v5; // r8d
  _QWORD *v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-40h]
  __m128i v8; // [rsp+30h] [rbp-30h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __m128i v11; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( (*(_BYTE *)(a1 + 325) & 1) != 0 )
  {
    v3 = *a2;
    v4 = a1 + 8;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*a2, 8)) )
    {
      v8.m128i_i32[2] = 0;
      v8.m128i_i64[0] = a1 + 8;
      v11 = v8;
      v9 = L"a";
      v10 = 1LL;
      JsonBuilder::find<>(a1 + 8, &v8, &v11, &v9);
      if ( !v8.m128i_i32[2] )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x232,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v7);
        JUMPOUT(0x180008331LL);
      }
      v11 = v8;
      v3 = *(__m128i *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, &v9, &v11, L"ext", 0LL);
    }
    v11 = v3;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, &v8, &v11, L"cs", 0LL);
    v6 = (_QWORD *)(a1 + 56);
    if ( *(_QWORD *)(a1 + 80) >= 8uLL )
      v6 = (_QWORD *)*v6;
    v9 = L"sig";
    v10 = 3LL;
    JsonImplementType<unsigned short *>::AddValue(
      (unsigned int)&v11,
      v4,
      v5,
      (unsigned int)&v8,
      (__int64)&v9,
      (__int64)v6);
  }
}
