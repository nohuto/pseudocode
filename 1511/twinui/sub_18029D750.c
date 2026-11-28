/*
 * XREFs of sub_18029D750 @ 0x18029D750
 * Callers:
 *     sub_1802A0A70 @ 0x1802A0A70 (sub_1802A0A70.c)
 * Callees:
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18029AD90 @ 0x18029AD90 (sub_18029AD90.c)
 *     sub_18029B9E8 @ 0x18029B9E8 (sub_18029B9E8.c)
 *     sub_18029C1E4 @ 0x18029C1E4 (sub_18029C1E4.c)
 *     sub_18029CFCC @ 0x18029CFCC (sub_18029CFCC.c)
 *     sub_18029D964 @ 0x18029D964 (sub_18029D964.c)
 *     sub_18029DA70 @ 0x18029DA70 (sub_18029DA70.c)
 */

__int64 __fastcall sub_18029D750(__int64 a1, int a2, int a3, __int64 a4)
{
  float v8; // xmm2_4
  int v9; // ecx
  int *v10; // r9
  int v11; // eax
  float v12; // xmm0_4
  int v13; // eax
  float v14; // xmm2_4
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // r11
  __int64 v18; // r10
  __int64 v19; // r9
  float v20; // xmm0_4
  int v21; // eax
  _QWORD v23[40]; // [rsp+30h] [rbp-178h] BYREF

  sub_18029B9E8(v23, a2);
  if ( !*(_BYTE *)(a1 + 381) )
  {
    if ( a3 == *(_DWORD *)(a1 + 376) )
    {
      *(_BYTE *)(a1 + 381) = 1;
      sub_18029CFCC((__int64)v23);
    }
    if ( *(_DWORD *)(a1 + 352) != 2 )
    {
      if ( *(_DWORD *)(a1 + 352) == 3 )
      {
        v14 = *(float *)(a1 + 336);
        *(_DWORD *)(a1 + 384) = (int)(float)(v14 - (float)a2);
        v13 = (int)v14;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 352) != 4 )
        {
          v8 = *(float *)(a1 + 340);
          v9 = *(_DWORD *)(a1 + 388);
          if ( v9 > (int)(float)(v8 - (float)a3) || (v10 = (int *)(a1 + 396), v9 == *(_DWORD *)(a1 + 396)) )
          {
            *(_DWORD *)(a1 + 396) = (int)v8;
            *(_DWORD *)(a1 + 388) = (int)v8 - a3;
LABEL_17:
            v21 = sub_18029D964(a1, (unsigned int)a2, a4);
            v17 = a1 + 384;
            *(_DWORD *)(a1 + 384) = v21;
            v15 = a1 + 392;
            *(_DWORD *)(a1 + 392) = a2 + v21;
            goto LABEL_18;
          }
          v11 = v9 + a3;
LABEL_16:
          *v10 = v11;
          goto LABEL_17;
        }
        v12 = *(float *)(a1 + 344) + *(float *)(a1 + 336);
        *(_DWORD *)(a1 + 384) = (int)v12;
        v13 = a2 + (int)v12;
      }
      v15 = a1 + 392;
      *(_DWORD *)(a1 + 392) = v13;
      v16 = sub_18029DA70(a1, (unsigned int)a3, a4);
      v18 = a1 + 388;
      *(_DWORD *)(a1 + 388) = v16;
      v19 = a1 + 396;
      *(_DWORD *)(a1 + 396) = a3 + v16;
LABEL_18:
      sub_18029AD90((__int64)v23, v17, v18, v15, v19);
      sub_1800A3830((__int64)v23, 0);
      goto LABEL_19;
    }
    v20 = *(float *)(a1 + 348) + *(float *)(a1 + 340);
    v10 = (int *)(a1 + 396);
    *(_DWORD *)(a1 + 388) = (int)v20;
    v11 = a3 + (int)v20;
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 396) = a3 + *(_DWORD *)(a1 + 388);
  sub_18029AD90((__int64)v23, a1 + 384, a1 + 388, a1 + 392, a1 + 396);
LABEL_19:
  sub_18029C1E4(v23);
  return 0LL;
}
