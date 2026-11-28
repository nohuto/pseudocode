/*
 * XREFs of sub_18029339C @ 0x18029339C
 * Callers:
 *     sub_180292A70 @ 0x180292A70 (sub_180292A70.c)
 *     sub_1802931B0 @ 0x1802931B0 (sub_1802931B0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18029339C(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+30h] [rbp-79h] BYREF
  int v8; // [rsp+34h] [rbp-75h] BYREF
  UINT uEdge; // [rsp+38h] [rbp-71h] BYREF
  int v10; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v11; // [rsp+40h] [rbp-69h] BYREF
  _AppBarData pData; // [rsp+48h] [rbp-61h] BYREF
  char v13[32]; // [rsp+80h] [rbp-29h] BYREF
  int *v14; // [rsp+A0h] [rbp-9h]
  int v15; // [rsp+A8h] [rbp-1h]
  int v16; // [rsp+ACh] [rbp+3h]
  int *v17; // [rsp+B0h] [rbp+7h]
  int v18; // [rsp+B8h] [rbp+Fh]
  int v19; // [rsp+BCh] [rbp+13h]
  int *v20; // [rsp+C0h] [rbp+17h]
  int v21; // [rsp+C8h] [rbp+1Fh]
  int v22; // [rsp+CCh] [rbp+23h]
  int *v23; // [rsp+D0h] [rbp+27h]
  int v24; // [rsp+D8h] [rbp+2Fh]
  int v25; // [rsp+DCh] [rbp+33h]
  UINT *p_uEdge; // [rsp+E0h] [rbp+37h]
  int v27; // [rsp+E8h] [rbp+3Fh]
  int v28; // [rsp+ECh] [rbp+43h]

  pData.cbSize = 48;
  memset(&pData.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
    return 0LL;
  if ( pData.uEdge )
  {
    if ( pData.uEdge == 1 )
    {
LABEL_6:
      *(_DWORD *)(a2 + 12) = 0;
      goto LABEL_9;
    }
    if ( pData.uEdge != 2 )
    {
      *(float *)(a2 + 4) = *(float *)(a2 + 4) + *(float *)(a2 + 12);
      goto LABEL_6;
    }
    *(float *)a2 = *(float *)(a2 + 8) + *(float *)a2;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = 0;
  }
LABEL_9:
  v3 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v3 > 5u )
  {
    v4 = (int)*(float *)a2;
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v15 = 4;
    v18 = 4;
    v21 = 4;
    v8 = v4;
    v14 = &v8;
    v5 = (int)*(float *)(a2 + 4);
    v24 = 4;
    v27 = 4;
    v11 = v5;
    v17 = &v11;
    v10 = (int)*(float *)(a2 + 8);
    v20 = &v10;
    v7 = (int)*(float *)(a2 + 12);
    v23 = &v7;
    uEdge = pData.uEdge;
    p_uEdge = &uEdge;
    sub_1800AEDB0((__int64)v3, byte_180645479, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v13);
  }
  return 0LL;
}
