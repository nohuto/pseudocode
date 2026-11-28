/*
 * XREFs of sub_1803CBB30 @ 0x1803CBB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 *     sub_18056468C @ 0x18056468C (sub_18056468C.c)
 */

LRESULT __fastcall sub_1803CBB30(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v6; // rbx
  int *v9; // rdx
  __int64 v10; // rcx
  _DWORD v12[6]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( a3 < 0x2B )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( a3 <= 0x2C )
  {
    if ( (unsigned __int8)sub_18056468C(a2, 0LL, 0LL) )
      return v6;
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  if ( a3 != 1025 || *(_BYTE *)(a1 + 202) )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( a4 )
  {
    v9 = v12;
    v12[0] = (__int16)lParam;
    v10 = a1 - 24;
    v12[1] = SWORD1(lParam);
  }
  else
  {
    v10 = a1 - 24;
    v9 = 0LL;
  }
  sub_1803C9110(v10, v9);
  return v6;
}
