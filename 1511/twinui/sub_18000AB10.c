/*
 * XREFs of sub_18000AB10 @ 0x18000AB10
 * Callers:
 *     sub_18000E050 @ 0x18000E050 (sub_18000E050.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000AB10(__int64 a1)
{
  HWND WindowW; // rax
  int v3; // edi
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  *(_QWORD *)(a1 + 936) = 0LL;
  WindowW = hWnd;
  v3 = *(_DWORD *)(a1 + 56);
  if ( !hWnd )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    hWnd = WindowW;
  }
  PostMessageW(WindowW, 0x5CBu, 0LL, 0LL);
  if ( *(_DWORD *)(a1 + 56) != 8 )
  {
    if ( *(_DWORD *)(a1 + 56) == 9 )
    {
      *(_DWORD *)(a1 + 56) = 11;
      goto LABEL_5;
    }
    if ( *(_DWORD *)(a1 + 56) != 10 )
      goto LABEL_5;
  }
  *(_DWORD *)(a1 + 56) = 0;
LABEL_5:
  v4 = *(_QWORD *)(sub_1800AF43C() + 8);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x200000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v11 = 0;
    v14 = 0;
    v9 = &v7;
    v6 = *(_DWORD *)(a1 + 56);
    v12 = &v6;
    v7 = v3;
    v10 = 4;
    v13 = 4;
    sub_1800AEDB0(v4, &unk_18064AAF1, 0LL, 0LL, 4, v8);
  }
  return 0LL;
}
