/*
 * XREFs of sub_180218360 @ 0x180218360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180218360(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  HWND v5; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v4 = *(_QWORD *)(a1 + 16);
  if ( !WaitForSingleObject(*(HANDLE *)(v4 + 360), 0x1388u) )
  {
    v5 = *(HWND *)(v4 + 224);
    if ( v5 )
      PostMessageW(v5, 0x402u, 0LL, a2);
  }
  SetEvent(*(HANDLE *)(a1 + 64));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
