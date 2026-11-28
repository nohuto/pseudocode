/*
 * XREFs of ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1804B2F18
 * Callers:
 *     SHTranslateSIDToName @ 0x1804B3420 (SHTranslateSIDToName.c)
 * Callees:
 *     StringCopyWorkerW_3 @ 0x1802606D8 (StringCopyWorkerW_3.c)
 *     StringValidateDestAndLengthW @ 0x1804B2F70 (StringValidateDestAndLengthW.c)
 */

int __fastcall StringCbCatW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, size_t a4)
{
  unsigned __int64 v4; // rbx
  int result; // eax
  size_t *v7; // r8
  size_t pcchDestLength; // [rsp+50h] [rbp+18h] BYREF

  pcchDestLength = (size_t)a3;
  v4 = a2 >> 1;
  result = StringValidateDestAndLengthW(a1, a2 >> 1, &pcchDestLength, a4);
  if ( result >= 0 )
    return StringCopyWorkerW_3(&a1[pcchDestLength], v4 - pcchDestLength, v7, L"\\", 0x7FFFFFFEuLL);
  return result;
}
