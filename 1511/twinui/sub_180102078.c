/*
 * XREFs of sub_180102078 @ 0x180102078
 * Callers:
 *     sub_180102040 @ 0x180102040 (sub_180102040.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_180547FE4 @ 0x180547FE4 (sub_180547FE4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180102078(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
