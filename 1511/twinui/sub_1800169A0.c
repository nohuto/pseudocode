/*
 * XREFs of sub_1800169A0 @ 0x1800169A0
 * Callers:
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 * Callees:
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_1800169A0(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  char v6; // si
  HWND v7; // rax
  HWND v8; // rdi
  int v9; // ebx
  BOOL v10; // eax
  _DWORD v13[4]; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  v6 = 1;
  v7 = (HWND)sub_1800C00A0(a2);
  v8 = v7;
  if ( a4 )
  {
    v9 = a4 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        return v6;
      v10 = IsIconic(v7);
    }
    else
    {
      v10 = IsZoomed(v7);
    }
    return !v10;
  }
  if ( !IsZoomed(v7) && !IsIconic(v8) )
  {
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    GetWindowRect(v8, &Rect);
    v13[0] = *a3;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v13[3] = a3[3];
    return (unsigned __int8)sub_1801380D4(&Rect, v13) == 0;
  }
  return v6;
}
