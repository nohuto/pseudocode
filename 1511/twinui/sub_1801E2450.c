/*
 * XREFs of sub_1801E2450 @ 0x1801E2450
 * Callers:
 *     sub_18012C100 @ 0x18012C100 (sub_18012C100.c)
 * Callees:
 *     sub_18012C18C @ 0x18012C18C (sub_18012C18C.c)
 *     sub_18012C1A0 @ 0x18012C1A0 (sub_18012C1A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801E2450(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // eax
  __int64 result; // rax
  int v7; // eax
  int v8; // ecx
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 )
    return 1LL;
  if ( *(_BYTE *)(v2 + 60) )
    return 1LL;
  GetWindowRect(*(HWND *)(a1 + 8), &Rect);
  if ( (int)a2 < Rect.left || (int)a2 >= Rect.right )
    return 1LL;
  if ( SHIDWORD(a2) >= Rect.top )
  {
    v5 = sub_18012C1A0(a1);
    if ( SHIDWORD(a2) < Rect.top + v5 )
      return 12LL;
  }
  if ( SHIDWORD(a2) > Rect.bottom )
    return 1LL;
  v7 = sub_18012C18C(a1);
  v8 = Rect.bottom - v7;
  result = 15LL;
  if ( SHIDWORD(a2) <= v8 )
    return 1LL;
  return result;
}
