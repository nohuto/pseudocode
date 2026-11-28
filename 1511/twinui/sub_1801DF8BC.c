/*
 * XREFs of sub_1801DF8BC @ 0x1801DF8BC
 * Callers:
 *     sub_180279230 @ 0x180279230 (sub_180279230.c)
 * Callees:
 *     sub_1800313C8 @ 0x1800313C8 (sub_1800313C8.c)
 *     sub_180031740 @ 0x180031740 (sub_180031740.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1801DFB8C @ 0x1801DFB8C (sub_1801DFB8C.c)
 */

__int64 __fastcall sub_1801DF8BC(__int64 a1, double a2, double a3, __int64 a4, int a5)
{
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  double v12; // xmm2_8
  double v13; // xmm0_8
  _QWORD v14[2]; // [rsp+40h] [rbp-48h] BYREF
  double v15[2]; // [rsp+50h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  if ( a5 && (v8 = sub_180031740((_QWORD *)a1), v8 < 0) )
  {
    sub_180145174((int)retaddr, 1794, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v8);
    sub_1801DFB8C(a1);
    return 2147942414LL;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 480);
    *(double *)v14 = a2;
    *(double *)&v14[1] = a3;
    result = sub_1800313C8(a1, a5, 1, a4, v10, (__int64)v14, 2);
    if ( (int)result >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 488);
      if ( v11 )
      {
        v12 = (double)(2 * *(_DWORD *)(a1 + 40));
        v13 = (double)*(int *)(a1 + 36);
        v15[0] = v12 / a2 + (double)*(int *)(a1 + 32);
        v15[1] = v12 / a3 + v13;
        return sub_1800313C8(a1, a5, 1, a4, v11, (__int64)v15, 2);
      }
    }
  }
  return result;
}
