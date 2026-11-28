/*
 * XREFs of sub_18038FE1C @ 0x18038FE1C
 * Callers:
 *     sub_18038FBE0 @ 0x18038FBE0 (sub_18038FBE0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18038FE1C(__int64 a1)
{
  HWND v1; // rsi

  v1 = *(HWND *)(a1 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  if ( v1 )
    DestroyWindow(v1);
}
