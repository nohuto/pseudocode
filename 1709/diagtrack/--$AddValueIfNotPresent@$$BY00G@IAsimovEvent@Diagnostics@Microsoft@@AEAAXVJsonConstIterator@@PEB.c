/*
 * XREFs of ??$AddValueIfNotPresent@$$BY00G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEAY00$$CBG@Z @ 0x18004A474
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short [1]>(
        __int64 a1,
        __int64 a2)
{
  int v2; // edi
  int v3; // ebx
  _OWORD *result; // rax
  const wchar_t *v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int128 v7; // [rsp+50h] [rbp-18h] BYREF

  v2 = a1 + 8;
  v6 = 6LL;
  v3 = a2;
  v5 = L"userId";
  result = JsonBuilder::find<>(a1 + 8, &v7, a2, (__int64)&v5);
  if ( !*((_DWORD *)result + 2) )
  {
    v5 = L"userId";
    v6 = 6LL;
    return (_OWORD *)JsonBuilder::AddValue(v2, (unsigned int)&v7, 0, v3, (__int64)&v5, 245, 0, (__int64)&word_1801BC754);
  }
  return result;
}
