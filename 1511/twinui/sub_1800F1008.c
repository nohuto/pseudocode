/*
 * XREFs of sub_1800F1008 @ 0x1800F1008
 * Callers:
 *     sub_1800F0E8C @ 0x1800F0E8C (sub_1800F0E8C.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

int __fastcall sub_1800F1008(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, int *a6)
{
  _UNKNOWN **v6; // rax
  _DWORD *v7; // r15
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rsi
  _QWORD *v11; // r14
  _DWORD *v12; // rbx
  int v13; // edx
  char v14; // cl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  int v17; // [rsp+50h] [rbp+18h] BYREF

  v6 = &retaddr;
  v7 = a6;
  v17 = 0;
  a5 = 0;
  v8 = a3;
  v9 = *a6;
  if ( a3 > 0 )
  {
    v10 = *a6;
    v11 = (_QWORD *)(a2 + 16);
    v12 = (_DWORD *)(a4 + 4 * (v9 + 4 * v9 + 3));
    do
    {
      LODWORD(v6) = sub_180113F18(
                      -2147483647LL,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                      *(v11 - 1),
                      &v17);
      if ( (int)v6 >= 0 )
      {
        LODWORD(v6) = sub_180113F18(-2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", *v11, &a5);
        if ( (int)v6 >= 0 )
        {
          v13 = v17;
          if ( v17 )
          {
            v14 = a5;
            if ( a5 )
            {
              if ( (a5 & 8) == 0 && v10 < 14 )
              {
                *(v12 - 2) = 0;
                *(v12 - 3) = 1;
                *(v12 - 1) = *((_DWORD *)v11 - 4);
                LODWORD(v6) = *v12 | 0x4000;
                v12[1] = v13;
                *v12 = (_DWORD)v6;
                if ( (v14 & 1) != 0 )
                {
                  LODWORD(v6) = (unsigned int)v6 | 2;
                  *v12 = (_DWORD)v6;
                }
                if ( (v14 & 2) != 0 )
                  *v12 |= 1u;
                if ( (v14 & 4) != 0 )
                  *v12 |= 4u;
                LODWORD(v9) = v9 + 1;
                ++v10;
                v12 += 5;
              }
            }
          }
        }
      }
      v11 += 3;
      --v8;
    }
    while ( v8 );
  }
  *v7 = v9;
  return (int)v6;
}
