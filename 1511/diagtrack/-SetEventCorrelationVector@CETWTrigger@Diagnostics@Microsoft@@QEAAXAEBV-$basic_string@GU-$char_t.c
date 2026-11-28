/*
 * XREFs of ?SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DCF8C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38 (--$find@$$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::CETWTrigger::SetEventCorrelationVector(__int64 a1, __int64 *a2)
{
  JsonBuilder *v2; // rsi
  _OWORD *result; // rax
  __int64 v6; // rax
  int v7[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h]
  int v10[4]; // [rsp+60h] [rbp-10h] BYREF

  v2 = (JsonBuilder *)(a1 + 8);
  v9 = 1LL;
  *(_QWORD *)v7 = a1 + 8;
  v8 = (__int64)L"a";
  v7[2] = 0;
  *(_OWORD *)v10 = *(_OWORD *)v7;
  result = JsonBuilder::find<>((JsonBuilder *)(a1 + 8), v7, (__int64)v10, (__int64)&v8);
  if ( v7[2] )
  {
    v9 = 2LL;
    v8 = (__int64)L"cV";
    result = JsonBuilder::find<>(v2, v10, (__int64)v7, (__int64)&v8);
    if ( !*((_DWORD *)result + 2) )
    {
      result = (_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
      if ( !(_BYTE)result )
      {
        if ( (unsigned __int64)a2[3] >= 8 )
          a2 = (__int64 *)*a2;
        v8 = (__int64)L"cV";
        v6 = -1LL;
        v9 = 2LL;
        do
          ++v6;
        while ( *((_WORD *)a2 + v6) );
        return JsonBuilder::AddValue((void **)v2, v10, 0, (__int64)v7, (char **)&v8, 0xF7u, 2 * (int)v6, (char *)a2);
      }
    }
  }
  return result;
}
