/*
 * XREFs of sub_1800F6F70 @ 0x1800F6F70
 * Callers:
 *     sub_1800F6D30 @ 0x1800F6D30 (sub_1800F6D30.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_18011FBC4 @ 0x18011FBC4 (sub_18011FBC4.c)
 *     sub_180140610 @ 0x180140610 (sub_180140610.c)
 *     sub_18014173C @ 0x18014173C (sub_18014173C.c)
 *     sub_180142A10 @ 0x180142A10 (sub_180142A10.c)
 */

HWND __fastcall sub_1800F6F70(_QWORD *a1, HWND a2, __int64 a3)
{
  HWND result; // rax
  __int64 v5; // rbx
  HWND v6; // rdi
  HWND *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  HWND *v11; // rdx
  __int64 v12; // rdx
  _QWORD v13[2]; // [rsp+30h] [rbp-10h] BYREF
  HWND hWnd; // [rsp+68h] [rbp+28h] BYREF
  char v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = a3;
  hWnd = a2;
  result = (HWND)USER32_2573(a2, a2, a3);
  v5 = 0LL;
  if ( !(_DWORD)result )
  {
    v6 = hWnd;
    result = (HWND)GetWindowBand(hWnd, &v16);
    if ( (_DWORD)result && (_DWORD)v16 == 1 && (result = (HWND)GetPropW(v6, L"NonRudeHWND")) == 0LL )
    {
      if ( v15 )
      {
        if ( (int)sub_180142A10(a1 + 14, v8, &hWnd, &v16) < 0 )
        {
          v10 = a1[15];
          if ( v10 != a1[17] || (int)sub_180005014(a1 + 14, v10 + 1, v9) >= 0 )
          {
            v11 = (HWND *)(a1[14] + 8 * a1[15]++);
            if ( v11 )
              *v11 = hWnd;
          }
        }
      }
      else if ( (int)sub_180142A10(a1 + 14, v8, &hWnd, &v16) >= 0 )
      {
        sub_18011FBC4(a1 + 14, v16);
      }
      result = (HWND)sub_180140610(hWnd);
      if ( (_BYTE)result || !v15 && (result = (HWND)a1[12], hWnd == result) )
      {
LABEL_20:
        v13[0] = &v15;
        v13[1] = &hWnd;
        return (HWND)sub_18014173C(a1 + 18, v12, v13);
      }
    }
    else
    {
      v7 = (HWND *)(a1 + 14);
      v15 = 0;
      if ( a1[15] )
      {
        result = *v7;
        while ( *((HWND *)result + v5) != hWnd )
        {
          if ( (unsigned __int64)++v5 >= a1[15] )
            return result;
        }
        sub_18011FBC4(v7, v5);
        goto LABEL_20;
      }
    }
  }
  return result;
}
