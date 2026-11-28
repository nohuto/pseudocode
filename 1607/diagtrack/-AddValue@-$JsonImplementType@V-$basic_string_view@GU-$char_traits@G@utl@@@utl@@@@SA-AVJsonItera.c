/*
 * XREFs of ?AddValue@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@3@Z @ 0x18004F458
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::AddValue(
        _OWORD *a1,
        void **a2,
        __int64 a3,
        __int64 a4,
        char **a5,
        __int64 a6)
{
  JsonBuilder::AddValue(a2, a1, 0, a4, a5, 0xF5u, 2 * *(_DWORD *)(a6 + 8), *(char **)a6);
  return a1;
}
