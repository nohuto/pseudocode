/*
 * XREFs of ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180013174
 * Callers:
 *     SHTranslateSIDToName @ 0x180012F84 (SHTranslateSIDToName.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800131F4 (StringCopyWorkerW.c)
 *     StringValidateDestAndLengthW @ 0x180013248 (StringValidateDestAndLengthW.c)
 */

int __fastcall StringCbCatNW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, size_t a4)
{
  unsigned __int64 v5; // rdi
  int result; // eax
  size_t *v9; // r8
  size_t cchToCopy; // rbx
  size_t v11; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2 >> 1;
  result = StringValidateDestAndLengthW(a1, a2 >> 1, &v11, a4);
  if ( result >= 0 )
  {
    cchToCopy = a4 >> 1;
    if ( cchToCopy > 0x7FFFFFFE )
      return -2147024809;
    else
      return StringCopyWorkerW(&a1[v11], v5 - v11, v9, a3, cchToCopy);
  }
  return result;
}
