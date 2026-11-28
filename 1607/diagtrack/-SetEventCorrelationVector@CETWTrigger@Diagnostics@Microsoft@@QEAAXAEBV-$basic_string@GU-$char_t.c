/*
 * XREFs of ?SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180100958
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::CETWTrigger::SetEventCorrelationVector(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  _OWORD *result; // rax
  __int64 v6; // rax
  int v7[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h]
  int v10[4]; // [rsp+60h] [rbp-10h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v9 = 1LL;
  *(_QWORD *)v7 = a1 + 8;
  v8 = (__int64)L"a";
  v7[2] = 0;
  *(_OWORD *)v10 = *(_OWORD *)v7;
  result = JsonBuilder::find<>((__int64 *)(a1 + 8), v7, (__int64)v10, (__int64)&v8);
  if ( v7[2] )
  {
    v9 = 2LL;
    v8 = (__int64)L"cV";
    result = JsonBuilder::find<>(v2, v10, (__int64)v7, (__int64)&v8);
    if ( !*((_DWORD *)result + 2) && (*(_BYTE *)(a1 + 36) & 2) == 0 )
    {
      if ( (unsigned __int64)a2[3] >= 8 )
        a2 = (__int64 *)*a2;
      v8 = (__int64)L"cV";
      v6 = -1LL;
      v9 = 2LL;
      do
        ++v6;
      while ( *((_WORD *)a2 + v6) );
      return JsonBuilder::AddValue((void **)v2, v10, 0, (__int64)v7, (char **)&v8, 0xF5u, 2 * (int)v6, (char *)a2);
    }
  }
  return result;
}
