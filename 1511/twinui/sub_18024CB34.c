/*
 * XREFs of sub_18024CB34 @ 0x18024CB34
 * Callers:
 *     sub_180240130 @ 0x180240130 (sub_180240130.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E335C @ 0x1801E335C (sub_1801E335C.c)
 *     sub_18024A2AC @ 0x18024A2AC (sub_18024A2AC.c)
 *     sub_18024A47C @ 0x18024A47C (sub_18024A47C.c)
 *     sub_18024A624 @ 0x18024A624 (sub_18024A624.c)
 *     sub_18024C64C @ 0x18024C64C (sub_18024C64C.c)
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 *     sub_18024CE8C @ 0x18024CE8C (sub_18024CE8C.c)
 *     sub_18024D0E0 @ 0x18024D0E0 (sub_18024D0E0.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 */

__int64 __fastcall sub_18024CB34(__int64 a1, RTL_SRWLOCK *a2, _QWORD *a3)
{
  char v5; // r12
  int v7; // edi
  __int64 v8; // rdx
  bool v9; // bl
  unsigned __int64 v10; // rdx
  _QWORD *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  bool v14; // bl
  __int64 v15; // rdx
  LPCWSTR lpFileName; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszMore[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF

  v20 = (unsigned __int64)a2;
  *a3 = 0LL;
  v22 = 0LL;
  v5 = 0;
  v7 = sub_18024A624(&v22, (__int64)&v20);
  if ( v7 >= 0 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 168), &v21);
    v23 = v22;
    v20 = 0LL;
    sub_180007414(&v23);
    v9 = (unsigned int)sub_18024A2AC((_QWORD *)(a1 + 336), v8, (__int64)&v23, &v20) != -2147319765;
    sub_180008184(&v23);
    if ( v9 )
    {
      v5 = 1;
      v10 = v20;
      v11 = *(_QWORD **)(*(_QWORD *)(a1 + 336) + 8 * v20);
      v12 = v11[5];
      v11[5] = 0LL;
      v11[7] = 0LL;
      v11[6] = 0LL;
      *a3 = v12;
      sub_1801E335C((_QWORD *)(a1 + 336), v10);
    }
    sub_180133920(&v21);
    if ( !v5 )
    {
      memset(pszMore, 0, sizeof(pszMore));
      v7 = sub_1800C5F00((wchar_t **)pszMore, L"!%s", a2);
      if ( v7 >= 0 )
      {
        v21 = a2;
        lpFileName = 0LL;
        v18 = 0LL;
        v14 = (unsigned int)sub_18024A47C((_QWORD *)(a1 + 48), v13, (LPCWCH *)&v21, &v20) == -2147319765;
        v19 = 0LL;
        sub_1800C57DC((__int64)&lpFileName);
        v18 = -1LL;
        v19 = -1LL;
        v7 = sub_18024C64C(pszMore[0], &lpFileName);
        if ( v7 >= 0 && (v14 || (int)sub_18024CE8C(lpFileName) < 0) )
        {
          sub_1800C57DC((__int64)&lpFileName);
          v18 = -1LL;
          v19 = -1LL;
          v7 = sub_18024C64C((PCWSTR)a2, &lpFileName);
          if ( v7 >= 0 && (v14 || (int)sub_18024CE8C(lpFileName) < 0) )
          {
            v7 = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(a1 + 80), (PCWSTR)a2);
            if ( v7 >= 0 )
            {
              v7 = sub_18024DB1C(pszPathOut, 260LL, L".xaml");
              if ( v7 >= 0 )
              {
                v21 = a2;
                if ( (unsigned int)sub_18024A47C((_QWORD *)(a1 + 208), v15, (LPCWCH *)&v21, &v20) == -2147319765
                  || (int)sub_18024D0E0(pszPathOut) < 0 )
                {
                  sub_1800C57DC((__int64)&lpFileName);
                  v18 = -1LL;
                  v19 = -1LL;
                  v7 = sub_18024C754(pszMore[0], &lpFileName);
                  if ( v7 >= 0 && (int)sub_18024CE8C(lpFileName) < 0 )
                  {
                    sub_1800C57DC((__int64)&lpFileName);
                    v18 = -1LL;
                    v19 = -1LL;
                    v7 = sub_18024C754((PCWSTR)a2, &lpFileName);
                    if ( v7 >= 0 )
                      v7 = sub_18024CE8C(lpFileName);
                  }
                }
              }
            }
          }
        }
        sub_1800C57DC((__int64)&lpFileName);
      }
      sub_1800C57DC((__int64)pszMore);
    }
  }
  sub_180008184(&v22);
  return (unsigned int)v7;
}
