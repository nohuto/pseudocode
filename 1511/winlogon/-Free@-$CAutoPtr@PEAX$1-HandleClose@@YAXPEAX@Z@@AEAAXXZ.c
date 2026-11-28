/*
 * XREFs of ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x1400507AC
 * Callers:
 *     sub_14004FDD0 @ 0x14004FDD0 (sub_14004FDD0.c)
 *     sub_140050D88 @ 0x140050D88 (sub_140050D88.c)
 *     sub_140051468 @ 0x140051468 (sub_140051468.c)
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
