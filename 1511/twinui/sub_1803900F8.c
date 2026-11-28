/*
 * XREFs of sub_1803900F8 @ 0x1803900F8
 * Callers:
 *     sub_180390B7C @ 0x180390B7C (sub_180390B7C.c)
 *     sub_180390EE0 @ 0x180390EE0 (sub_180390EE0.c)
 *     sub_180391110 @ 0x180391110 (sub_180391110.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803900F8(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  bool v8; // di
  HWND v9; // rcx

  v8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v9 = *(HWND *)(a1 + 16);
  if ( v9 )
    v8 = PostMessageW(v9, a2, a3, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  return v8;
}
