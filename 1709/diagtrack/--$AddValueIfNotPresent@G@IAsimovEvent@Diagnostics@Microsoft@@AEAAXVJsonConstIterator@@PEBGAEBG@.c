/*
 * XREFs of ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBG@Z @ 0x18004A50C
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004A93C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  int v6; // ebx
  _OWORD *result; // rax
  const wchar_t *v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  v4 = a1 + 8;
  v9 = 6LL;
  v6 = a2;
  v8 = L"bootId";
  result = JsonBuilder::find<>(a1 + 8, &v10, a2, (__int64)&v8);
  if ( !*((_DWORD *)result + 2) )
  {
    v8 = L"bootId";
    v9 = 6LL;
    return (_OWORD *)JsonBuilder::AddValue(v4, (unsigned int)&v10, 0, v6, (__int64)&v8, 246, 2, a4);
  }
  return result;
}
