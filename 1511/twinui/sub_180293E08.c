/*
 * XREFs of sub_180293E08 @ 0x180293E08
 * Callers:
 *     sub_180293DAC @ 0x180293DAC (sub_180293DAC.c)
 *     sub_180294D72 @ 0x180294D72 (sub_180294D72.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180293E08(void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
