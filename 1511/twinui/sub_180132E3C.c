/*
 * XREFs of sub_180132E3C @ 0x180132E3C
 * Callers:
 *     sub_180021860 @ 0x180021860 (sub_180021860.c)
 *     sub_1800218D0 @ 0x1800218D0 (sub_1800218D0.c)
 *     sub_1800462B4 @ 0x1800462B4 (sub_1800462B4.c)
 *     sub_1800C5450 @ 0x1800C5450 (sub_1800C5450.c)
 *     sub_180132DB0 @ 0x180132DB0 (sub_180132DB0.c)
 *     sub_180172762 @ 0x180172762 (sub_180172762.c)
 *     sub_180176C80 @ 0x180176C80 (sub_180176C80.c)
 *     sub_18028FEF2 @ 0x18028FEF2 (sub_18028FEF2.c)
 *     unknown_libname_253 @ 0x180291329 (unknown_libname_253.c)
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 *     unknown_libname_392 @ 0x180416E79 (unknown_libname_392.c)
 *     sub_180416E85 @ 0x180416E85 (sub_180416E85.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180132E3C(void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
