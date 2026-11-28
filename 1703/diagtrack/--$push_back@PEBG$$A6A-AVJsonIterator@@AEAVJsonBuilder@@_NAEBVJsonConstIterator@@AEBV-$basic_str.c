/*
 * XREFs of ??$push_back@PEBG$$A6A?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x1800C8A08
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall JsonBuilder::push_back<unsigned short const *,JsonIterator (JsonBuilder &,bool,JsonConstIterator const &,utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>> const &,unsigned short const *)>(
        void **a1,
        _OWORD *a2,
        __int64 a3,
        char **a4,
        char **a5)
{
  __int64 v6; // rax

  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&(*a5)[2 * v6] );
  JsonBuilder::AddValue(a1, a2, 0, a3, a4, 0xF5u, 2 * v6, *a5);
  return a2;
}
