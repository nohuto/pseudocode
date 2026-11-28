/*
 * XREFs of ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180129808
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  __int64 result; // rax
  __int128 v8; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h] BYREF
  __int128 v10; // [rsp+60h] [rbp-10h] BYREF
  __int64 v11; // [rsp+B0h] [rbp+40h] BYREF

  v11 = a3;
  v3 = a1 + 8;
  *((_QWORD *)&v9 + 1) = 1LL;
  *(_QWORD *)&v8 = a1 + 8;
  *(_QWORD *)&v9 = L"a";
  DWORD2(v8) = 0;
  v10 = v8;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)&v8, 0, (unsigned int)&v10, (__int64)&v9, 255, 0, 0LL);
  *(_QWORD *)&v9 = L"ver";
  *((_QWORD *)&v9 + 1) = 3LL;
  JsonBuilder::AddValue(v3, (unsigned int)&v10, 0, (unsigned int)&v8, (__int64)&v9, 245, 6, (__int64)L"2.1");
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  *(_QWORD *)&v9 = L"name";
  v6 = -1LL;
  *((_QWORD *)&v9 + 1) = 4LL;
  do
    ++v6;
  while ( *((_WORD *)a2 + v6) );
  JsonBuilder::AddValue(v3, (unsigned int)&v10, 0, (unsigned int)&v8, (__int64)&v9, 245, 2 * v6, (__int64)a2);
  *((_QWORD *)&v9 + 1) = 4LL;
  *(_QWORD *)&v9 = L"time";
  JsonBuilder::AddValue(v3, (unsigned int)&v10, 0, (unsigned int)&v8, (__int64)&v9, 250, 8, (__int64)&v11);
  *(_QWORD *)&v9 = L"ext";
  *((_QWORD *)&v9 + 1) = 3LL;
  JsonBuilder::AddValue(v3, (unsigned int)&v10, 0, (unsigned int)&v8, (__int64)&v9, 255, 0, 0LL);
  *(_QWORD *)&v9 = L"utc";
  *((_QWORD *)&v9 + 1) = 3LL;
  JsonBuilder::AddValue(v3, (unsigned int)&v8, 0, (unsigned int)&v10, (__int64)&v9, 255, 0, 0LL);
  *(_QWORD *)&v8 = L"data";
  *(_QWORD *)&v9 = v3;
  DWORD2(v9) = 0;
  *((_QWORD *)&v8 + 1) = 4LL;
  v10 = v9;
  result = JsonBuilder::AddValue(v3, (unsigned int)&v9, 0, (unsigned int)&v10, (__int64)&v8, 255, 0, 0LL);
  *(_OWORD *)(a1 + 512) = v9;
  return result;
}
