/*
 * XREFs of sub_18028CB7C @ 0x18028CB7C
 * Callers:
 *     sub_18028CE5F @ 0x18028CE5F (sub_18028CE5F.c)
 *     sub_18028CE72 @ 0x18028CE72 (sub_18028CE72.c)
 *     sub_18028EE63 @ 0x18028EE63 (sub_18028EE63.c)
 *     unknown_libname_252 @ 0x18028FEAC (unknown_libname_252.c)
 *     sub_180297B7D @ 0x180297B7D (sub_180297B7D.c)
 *     sub_1802A1716 @ 0x1802A1716 (sub_1802A1716.c)
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 *     sub_1804EB5D8 @ 0x1804EB5D8 (sub_1804EB5D8.c)
 * Callees:
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall sub_18028CB7C(_TP_TIMER **a1, struct _TP_TIMER *a2)
{
  _TP_TIMER *v2; // rcx

  v2 = *a1;
  if ( v2 )
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v2, a2);
}
