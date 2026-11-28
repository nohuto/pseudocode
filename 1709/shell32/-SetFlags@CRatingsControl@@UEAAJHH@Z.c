/*
 * XREFs of ?SetFlags@CRatingsControl@@UEAAJHH@Z @ 0x180354CB0
 * Callers:
 *     ?SetFlags@CRatingsControl@@W7EAAJHH@Z @ 0x180119940 (-SetFlags@CRatingsControl@@W7EAAJHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetFlags(CRatingsControl *this, int a2, int a3)
{
  int v3; // ebx
  int v5; // eax
  char v6; // bl
  HWND v7; // rcx

  v3 = *((_DWORD *)this + 46);
  v5 = a3 & a2 | v3 & ~a3;
  *((_DWORD *)this + 46) = v5;
  v6 = v5 ^ v3;
  v7 = (HWND)*((_QWORD *)this + 14);
  if ( v7 )
  {
    if ( (v6 & 1) != 0 )
      ShowWindow(v7, (v5 & 1) != 0 ? 5 : 0);
    if ( (v6 & 2) != 0 )
      InvalidateRect(*((HWND *)this + 14), 0LL, 1);
  }
  return 0LL;
}
