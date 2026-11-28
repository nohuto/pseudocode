/*
 * XREFs of ?AddUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@AEAAXW4UserIdentityType@23@AEAVRingBufferEventStore@23@VJsonConstIterator@@@Z @ 0x18004C628
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?GetIdentityMapping@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@W4StorageBufferType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180039550 (-GetIdentityMapping@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@W4St.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180042054 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x180045374 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddUserIdentifier(
        char *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v8; // rdx
  __int64 *result; // rax
  __int64 v10; // rax
  unsigned __int64 IdentityMapping; // rdi
  __int64 v12; // rbx
  _WORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // rax
  const char *v16; // r9
  const wchar_t *v17; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B0h]
  __m128i v19; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-98h]
  char v21; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v22[9]; // [rsp+78h] [rbp-80h] BYREF
  _WORD v23[3]; // [rsp+C2h] [rbp-36h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v20 = -2LL;
  v8 = *(__int64 **)&a1[16 * a2 + 184];
  result = (__int64 *)qword_18026E2B0;
  if ( v8 )
    result = v8;
  if ( result[2] )
  {
    try
    {
      v10 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v22, result, 0xFDE9u);
      IdentityMapping = Microsoft::Diagnostics::RingBufferEventStore::GetIdentityMapping(
                          a3,
                          a2,
                          a1[47],
                          a1[44],
                          a1[45],
                          v10);
      std::string::_Tidy_deallocate((__int64)v22);
      v17 = L"tickets";
      v18 = 7LL;
      v12 = (__int64)(a1 + 8);
      v19 = *(__m128i *)JsonBuilder::find<>(v12, &v19, a4, (__int64)&v17);
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(v19, 8)) )
      {
        v17 = L"tickets";
        v18 = 7LL;
        JsonBuilder::AddValue(v12, (unsigned int)&v19, 0, a4, (__int64)&v17, 254, 0, 0LL);
      }
      v13 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v23, IdentityMapping);
      std::wstring::wstring((__int64)v22, v13, v23);
      v14 = v22;
      if ( v22[3] >= 8uLL )
        v14 = (_QWORD *)v22[0];
      v17 = (const wchar_t *)&word_1801BC754;
      v18 = 0LL;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v14 + v15) );
      JsonBuilder::AddValue(v12, (unsigned int)&v21, 0, (unsigned int)&v19, (__int64)&v17, 245, 2 * v15, (__int64)v14);
      result = (__int64 *)std::wstring::_Tidy_deallocate((__int64)v22);
    }
    catch ( ... )
    {
      return (__int64 *)wil::details::in1diag3::Log_CaughtException(
                          retaddr,
                          (void *)0x264,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
                          v16);
    }
  }
  return result;
}
