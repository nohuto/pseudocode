/*
 * XREFs of ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x1804B2EA0
 * Callers:
 *     SHTranslateSIDToName @ 0x1804B3420 (SHTranslateSIDToName.c)
 * Callees:
 *     StringCopyWorkerW_3 @ 0x1802606D8 (StringCopyWorkerW_3.c)
 *     StringValidateDestAndLengthW @ 0x1804B2F70 (StringValidateDestAndLengthW.c)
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
    if ( cchToCopy <= 0x7FFFFFFE )
      return StringCopyWorkerW_3(&a1[v11], v5 - v11, v9, a3, cchToCopy);
    else
      return -2147024809;
  }
  return result;
}
