/*
 * XREFs of sub_18038EBBC @ 0x18038EBBC
 * Callers:
 *     sub_18038E978 @ 0x18038E978 (sub_18038E978.c)
 *     sub_18038F784 @ 0x18038F784 (sub_18038F784.c)
 *     sub_1803D29B0 @ 0x1803D29B0 (sub_1803D29B0.c)
 *     sub_1804FEF1C @ 0x1804FEF1C (sub_1804FEF1C.c)
 *     sub_1804FFE60 @ 0x1804FFE60 (sub_1804FFE60.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18038EBBC(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
