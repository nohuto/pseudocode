/*
 * XREFs of sub_180017760 @ 0x180017760
 * Callers:
 *     sub_18001E860 @ 0x18001E860 (sub_18001E860.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800169A0 @ 0x1800169A0 (sub_1800169A0.c)
 *     sub_180016AD8 @ 0x180016AD8 (sub_180016AD8.c)
 *     sub_180016D04 @ 0x180016D04 (sub_180016D04.c)
 *     sub_18003D4C8 @ 0x18003D4C8 (sub_18003D4C8.c)
 *     sub_18003D4F4 @ 0x18003D4F4 (sub_18003D4F4.c)
 *     sub_18003D6F0 @ 0x18003D6F0 (sub_18003D6F0.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180504F5C @ 0x180504F5C (sub_180504F5C.c)
 *     sub_180505A30 @ 0x180505A30 (sub_180505A30.c)
 *     sub_180505BB4 @ 0x180505BB4 (sub_180505BB4.c)
 */

void __fastcall sub_180017760(__int64 a1, __int64 a2, int a3, RECT *a4, int a5)
{
  bool v5; // zf
  IUnknown *v9; // rsi
  __int64 v10; // rdx
  HWND v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[320]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[320]; // [rsp+180h] [rbp+80h] BYREF

  v5 = *(_DWORD *)(a1 + 56) == 2;
  v21 = a2;
  v20 = a3;
  if ( !v5 )
  {
    v9 = (IUnknown *)(a1 - 120);
    if ( (unsigned __int8)sub_1800D8850(a1 - 120) )
    {
      v11 = (HWND)sub_1800C00A0(v10);
      if ( !GetPropW(v11, (LPCWSTR)0xA91D) )
      {
        v13 = *(_QWORD *)(a1 + 240);
        if ( v13 && (unsigned int)sub_1800C113C(v13, a2) && EqualRect((const RECT *)(a1 + 256), a4) )
        {
          sub_180008184((__int64 *)(a1 + 240));
          SetRectEmpty((LPRECT)(a1 + 256));
        }
        else
        {
          sub_18003D6F0((unsigned int)v23, v12, (unsigned int)&v21, (unsigned int)&v20, (__int64)a4, (__int64)&a5);
          v14 = a5;
          if ( sub_1800169A0(v15, a2, a4, a5) )
          {
            sub_180504F5C(v23);
          }
          else if ( v14 )
          {
            v16 = v14 - 1;
            if ( v16 )
            {
              if ( v16 == 1 )
              {
                sub_18003D4F4(v22, v23);
                sub_180505A30(v9);
              }
            }
            else
            {
              v17 = sub_18003D4F4(v22, v23);
              sub_180016AD8(v19, v18, v17);
            }
          }
          else
          {
            sub_18003D4F4(v22, v23);
            sub_180505BB4(v9);
          }
          sub_180016D04((__int64)v9, a2);
          sub_1800C719C(v23);
          sub_18003D4C8(v23);
        }
      }
    }
  }
}
