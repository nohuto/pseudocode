/*
 * XREFs of sub_180547AA0 @ 0x180547AA0
 * Callers:
 *     sub_180314610 @ 0x180314610 (sub_180314610.c)
 *     sub_180438E60 @ 0x180438E60 (sub_180438E60.c)
 *     sub_18044E6EC @ 0x18044E6EC (sub_18044E6EC.c)
 *     sub_18045CEEC @ 0x18045CEEC (sub_18045CEEC.c)
 *     sub_18045FF24 @ 0x18045FF24 (sub_18045FF24.c)
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046CB00 @ 0x18046CB00 (sub_18046CB00.c)
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 *     sub_180489C50 @ 0x180489C50 (sub_180489C50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180547AA0(__int64 a1)
{
  unsigned int v1; // ebx
  HWND Parent; // rax

  v1 = 0;
  if ( a1
    && *(_DWORD *)(a1 + 8) == 256
    && (*(_QWORD *)(a1 + 16) == 9LL || *(_QWORD *)(a1 + 16) == 117LL)
    && GetKeyState(17) >= 0 )
  {
    v1 = 1;
    if ( GetKeyState(16) < 0 )
      v1 = -1;
    Parent = GetParent(*(HWND *)a1);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
  }
  return v1;
}
