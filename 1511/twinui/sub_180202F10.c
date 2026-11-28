/*
 * XREFs of sub_180202F10 @ 0x180202F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180039880 @ 0x180039880 (sub_180039880.c)
 */

__int64 __fastcall sub_180202F10(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi

  v2 = 0;
  if ( *(_DWORD *)(a1 + 32) != 4095 )
  {
    sub_180039880(*(HWND *)(a1 + 48), a2, (tagRECT *)(a1 + 64));
    return (unsigned int)dwmapi_141(
                           *(_QWORD *)(a1 + 48),
                           *(_DWORD *)(a1 + 36) ^ (*(_DWORD *)(a1 + 32) ^ *(_DWORD *)(a1 + 36)) & 0xFFFu,
                           a1 + 64,
                           a1 + 80,
                           0LL,
                           0LL,
                           0LL);
  }
  return v2;
}
