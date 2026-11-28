/*
 * XREFs of sub_180144700 @ 0x180144700
 * Callers:
 *     sub_18010AD90 @ 0x18010AD90 (sub_18010AD90.c)
 *     sub_18010AE10 @ 0x18010AE10 (sub_18010AE10.c)
 *     unknown_libname_159 @ 0x1801E29F0 (unknown_libname_159.c)
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 *     sub_18022CCC0 @ 0x18022CCC0 (sub_18022CCC0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180144700(void **a1, void *a2)
{
  void *v2; // rbp
  DWORD LastError; // ebx

  v2 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
