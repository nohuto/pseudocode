/*
 * XREFs of sub_18053A7B0 @ 0x18053A7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053C5FC @ 0x18053C5FC (sub_18053C5FC.c)
 */

__int64 __fastcall sub_18053A7B0(
        __int64 a1,
        DWORD a2,
        const WCHAR *a3,
        const WCHAR *a4,
        DWORD dwStyle,
        int a6,
        int a7,
        int a8,
        int a9,
        HWND a10,
        HMENU a11,
        HINSTANCE a12,
        void *a13)
{
  __int64 v15; // rcx
  __int64 result; // rax

  v15 = a2;
  LODWORD(v15) = a2 | 0x200000;
  result = CreateWindowInBand(v15, a3, a4, dwStyle, a6, a7);
  if ( !result )
    return sub_18053C5FC(a2, a3, a4, dwStyle, a6, a7, a8, a9, a10, a11, a12, a13);
  return result;
}
