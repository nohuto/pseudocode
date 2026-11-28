/*
 * XREFs of ?InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K1@Z @ 0x18002D518
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 Microsoft::Diagnostics::CAsimovSyntheticEvent::InitializeJsonState(__int64 a1, _QWORD *a2, ...)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-20h] BYREF
  int v10[4]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+50h] BYREF
  va_list va; // [rsp+C0h] [rbp+50h]
  va_list va1; // [rsp+C8h] [rbp+58h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  v2 = a1 + 8;
  v9[1] = 1LL;
  v8[0] = a1 + 8;
  v9[0] = (__int64)L"a";
  v3 = v11;
  LODWORD(v8[1]) = 0;
  *(_OWORD *)v10 = *(_OWORD *)v8;
  JsonBuilder::AddValue(a1 + 8, (int)v8, 0, (int)v10, (__int64)v9, 255, 0, 0LL);
  v9[0] = (__int64)L"ver";
  v9[1] = 3LL;
  JsonBuilder::AddValue(v2, (int)v10, 0, (int)v8, (__int64)v9, 247, 6, L"2.1");
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v9[0] = (__int64)L"name";
  v6 = -1LL;
  v9[1] = 4LL;
  do
    ++v6;
  while ( *((_WORD *)a2 + v6) );
  JsonBuilder::AddValue(v2, (int)v10, 0, (int)v8, (__int64)v9, 247, 2 * v6, a2);
  v9[1] = 4LL;
  v9[0] = (__int64)L"time";
  JsonBuilder::AddValue(v2, (int)v10, 0, (int)v8, (__int64)v9, 201, 8, va1);
  v9[0] = (__int64)L"ext";
  v9[1] = 3LL;
  JsonBuilder::AddValue(v2, (int)v10, 0, (int)v8, (__int64)v9, 255, 0, 0LL);
  v9[0] = (__int64)L"utc";
  v9[1] = 3LL;
  JsonBuilder::AddValue(v2, (int)v8, 0, (int)v10, (__int64)v9, 255, 0, 0LL);
  if ( v3 )
  {
    v9[1] = 3LL;
    v9[0] = (__int64)L"cat";
    JsonBuilder::AddValue(v2, (int)v10, 0, (int)v8, (__int64)v9, 248, 8, va);
  }
  v8[0] = (__int64)L"data";
  v9[0] = v2;
  LODWORD(v9[1]) = 0;
  v8[1] = 4LL;
  *(_OWORD *)v10 = *(_OWORD *)v9;
  result = JsonBuilder::AddValue(v2, (int)v9, 0, (int)v10, (__int64)v8, 255, 0, 0LL);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)v9;
  return result;
}
