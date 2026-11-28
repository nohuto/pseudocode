/*
 * XREFs of ?InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800092C8
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-20h] BYREF
  int v10[4]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v11; // [rsp+B0h] [rbp+40h] BYREF

  v11 = a3;
  v3 = a1 + 8;
  v9[1] = 1LL;
  v8[0] = a1 + 8;
  v9[0] = (__int64)L"a";
  LODWORD(v8[1]) = 0;
  *(_OWORD *)v10 = *(_OWORD *)v8;
  JsonBuilder::AddValue(a1 + 8, (int)v8, 0, (int)v10, (__int64)v9, 255, 0, 0LL);
  v9[0] = (__int64)L"ver";
  v9[1] = 3LL;
  JsonBuilder::AddValue(v3, (int)v10, 0, (int)v8, (__int64)v9, 245, 6, L"2.1");
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v9[0] = (__int64)L"name";
  v6 = -1LL;
  v9[1] = 4LL;
  do
    ++v6;
  while ( *((_WORD *)a2 + v6) );
  JsonBuilder::AddValue(v3, (int)v10, 0, (int)v8, (__int64)v9, 245, 2 * v6, a2);
  v9[1] = 4LL;
  v9[0] = (__int64)L"time";
  JsonBuilder::AddValue(v3, (int)v10, 0, (int)v8, (__int64)v9, 250, 8, &v11);
  v9[0] = (__int64)L"ext";
  v9[1] = 3LL;
  JsonBuilder::AddValue(v3, (int)v10, 0, (int)v8, (__int64)v9, 255, 0, 0LL);
  v9[0] = (__int64)L"utc";
  v9[1] = 3LL;
  JsonBuilder::AddValue(v3, (int)v8, 0, (int)v10, (__int64)v9, 255, 0, 0LL);
  v8[0] = (__int64)L"data";
  v9[0] = v3;
  LODWORD(v9[1]) = 0;
  v8[1] = 4LL;
  *(_OWORD *)v10 = *(_OWORD *)v9;
  result = JsonBuilder::AddValue(v3, (int)v9, 0, (int)v10, (__int64)v8, 255, 0, 0LL);
  *(_OWORD *)(a1 + 272) = *(_OWORD *)v9;
  return result;
}
