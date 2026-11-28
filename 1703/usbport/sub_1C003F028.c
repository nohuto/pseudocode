/*
 * XREFs of sub_1C003F028 @ 0x1C003F028
 * Callers:
 *     sub_1C003556C @ 0x1C003556C (sub_1C003556C.c)
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003273C @ 0x1C003273C (sub_1C003273C.c)
 *     sub_1C003CAE8 @ 0x1C003CAE8 (sub_1C003CAE8.c)
 */

void __fastcall sub_1C003F028(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ecx
  ULONG_PTR i; // rdi
  int v12; // eax
  int v13; // edx
  __int64 v14; // rcx
  unsigned __int8 v15; // al
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  KIRQL v21[8]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v22[6]; // [rsp+28h] [rbp-50h]

  v3 = *(_QWORD *)(a1 + 64);
  v22[0] = 256;
  v22[1] = 128;
  v22[2] = 64;
  v7 = *(_DWORD *)v3;
  v22[3] = 32;
  v22[4] = 16;
  v22[5] = 8;
  sub_1C0014520(v3, v7, 0x4F444648u);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 1767326311;
  }
  sub_1C0023700((__int64 *)a3, 0LL, 0x2CuLL);
  *(_DWORD *)a3 = sub_1C003CAE8(a1);
  v10 = *(_DWORD *)(v3 + 1160);
  *(_DWORD *)(a3 + 4) = v10;
  *(_DWORD *)(a3 + 8) = 32 * *(_DWORD *)(v3 + 1160);
  if ( (*(_DWORD *)(v3 + 1320) & 0x10) != 0 )
  {
    *(_DWORD *)(a3 + 12) = 32 * (v10 / 5);
    sub_1C0017368(a1, v21);
    for ( i = *(_QWORD *)(v3 + 4592); i != v3 + 4592; i = *(_QWORD *)i )
    {
      sub_1C0014520(i, *(_DWORD *)(i + 16), 0x50456368u);
      if ( i != 235802126 && (*(_DWORD *)(i + 32) & 2) == 0 )
      {
        v12 = *(_DWORD *)(i + 444);
        if ( !v12 || v12 == 3 )
        {
          v13 = sub_1C003273C((_QWORD *)v3, i);
          v14 = 0LL;
          v15 = *(_BYTE *)(i + 430);
          v16 = 8 * v13;
          if ( (v15 & 1) != 0 )
            goto LABEL_12;
          do
          {
            v14 = (unsigned int)(v14 + 1);
            v15 >>= 1;
          }
          while ( (v15 & 1) == 0 );
          if ( (unsigned int)v14 < 6 )
LABEL_12:
            v16 *= v22[v14];
          if ( *(_DWORD *)(i + 444) )
          {
            if ( (_DWORD)v14 )
            {
              v17 = v14 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    v20 = v19 - 1;
                    if ( v20 )
                    {
                      if ( v20 == 1 )
                        *(_DWORD *)(a3 + 40) += v16;
                    }
                    else
                    {
                      *(_DWORD *)(a3 + 36) += v16;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a3 + 32) += v16;
                  }
                }
                else
                {
                  *(_DWORD *)(a3 + 28) += v16;
                }
              }
              else
              {
                *(_DWORD *)(a3 + 24) += v16;
              }
            }
            else
            {
              *(_DWORD *)(a3 + 20) += v16;
            }
          }
          else
          {
            *(_DWORD *)(a3 + 16) += v16;
          }
        }
      }
    }
    sub_1C0017330(a1, v21[0]);
  }
  else
  {
    *(_DWORD *)(a3 + 12) = 32 * (v10 / 0xA);
    *(_DWORD *)(a3 + 16) = 32 * *(_DWORD *)(v3 + 1128);
    *(_DWORD *)(a3 + 20) = 32 * *(_DWORD *)(v3 + 1136);
    *(_DWORD *)(a3 + 24) = 16 * *(_DWORD *)(v3 + 1140);
    *(_DWORD *)(a3 + 28) = 8 * *(_DWORD *)(v3 + 1144);
    *(_DWORD *)(a3 + 32) = 4 * *(_DWORD *)(v3 + 1148);
    *(_DWORD *)(a3 + 36) = 2 * *(_DWORD *)(v3 + 1152);
    *(_DWORD *)(a3 + 40) = *(_DWORD *)(v3 + 1156);
  }
  *(_DWORD *)(a2 + 12) = 60;
}
