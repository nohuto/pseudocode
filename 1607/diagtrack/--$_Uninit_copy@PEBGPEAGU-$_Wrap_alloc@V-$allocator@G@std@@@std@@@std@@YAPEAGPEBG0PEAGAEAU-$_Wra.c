/*
 * XREFs of ??$_Uninit_copy@PEBGPEAGU?$_Wrap_alloc@V?$allocator@G@std@@@std@@@std@@YAPEAGPEBG0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@@Z @ 0x1801167B0
 * Callers:
 *     ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0Uforward_iterator_tag@1@@Z @ 0x1801158A8 (--$_Construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEBG0Uforward_iterator_tag@1@@Z.c)
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0Uforward_iterator_tag@1@@Z @ 0x180115928 (--$_Construct@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@G.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_copy<unsigned short const *,unsigned short *,std::_Wrap_alloc<std::allocator<unsigned short>>>(
        void *Src,
        __int64 a2,
        void *a3)
{
  return (__int64)memmove(a3, Src, 2 * ((a2 - (__int64)Src) >> 1)) + 2 * ((a2 - (__int64)Src) >> 1);
}
