/*
 * XREFs of sub_1803CF60C @ 0x1803CF60C
 * Callers:
 *     sub_1803CEFFC @ 0x1803CEFFC (sub_1803CEFFC.c)
 *     sub_1803CF430 @ 0x1803CF430 (sub_1803CF430.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CF60C(__int64 a1, __int64 a2, _DWORD *a3)
{
  HRESULT v6; // ebx
  HWND v7; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  *a3 = 1;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1806C4E68, 0LL, 4u, &stru_1806BD910, &ppv);
  if ( v6 >= 0 )
  {
    v7 = *(HWND *)(a1 + 16);
    v10 = 0LL;
    if ( GetWindowRect(v7, &Rect) )
      v10 = *(_QWORD *)&Rect.right;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180658ED0);
    v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *(_QWORD *)(a1 + 16),
           v10,
           a2);
    if ( v6 == -2147023673 )
    {
      *a3 = 0;
      v6 = 0;
    }
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_180659DF0, v6);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
