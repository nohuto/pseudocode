/*
 * XREFs of ??$_Umove@PEAPEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAPEAPEAUHWND__@@PEAPEAU2@00@Z @ 0x18043F778
 * Callers:
 *     ?_Reallocate@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x18044C418 (-_Reallocate@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<HWND__ *>::_Umove<HWND__ * *>(__int64 a1, const void *a2, __int64 a3, void *a4)
{
  return (char *)memmove(a4, a2, 8 * ((a3 - (__int64)a2) >> 3)) + 8 * ((a3 - (__int64)a2) >> 3);
}
