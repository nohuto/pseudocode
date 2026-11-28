/*
 * XREFs of ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x14004F26C
 * Callers:
 *     sub_14004E890 @ 0x14004E890 (sub_14004E890.c)
 *     sub_14004F848 @ 0x14004F848 (sub_14004F848.c)
 *     sub_14004FF28 @ 0x14004FF28 (sub_14004FF28.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CAutoPtr<void *,&void HandleClose(void *)>::Free(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
