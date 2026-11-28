/*
 * XREFs of sub_180368E80 @ 0x180368E80
 * Callers:
 *     sub_180374C80 @ 0x180374C80 (sub_180374C80.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803704EC @ 0x1803704EC (sub_1803704EC.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 */

__int64 __fastcall sub_180368E80(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        BOOL *a8)
{
  _QWORD *v9; // r15
  BOOL v11; // r12d
  void *v12; // r13
  int v13; // ebx
  unsigned int v14; // ebp
  unsigned int v15; // r14d
  int v16; // eax
  int v17; // eax
  void *v19; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+10h]
  unsigned int v21; // [rsp+90h] [rbp+18h]

  v21 = a3;
  v20 = a2;
  v9 = (_QWORD *)a7;
  *a5 = 0;
  *a6 = 0;
  if ( v9 )
    *v9 = 0LL;
  v11 = 0;
  a7 = 0LL;
  v12 = 0LL;
  v19 = 0LL;
  *a8 = 0;
  if ( (unsigned int)a3 < 4 && (a4 & ((a4 & 0xFFFF7000) - 1LL) & 0x17000) == 0 && (a4 & 0x17000) != 0 )
  {
    v13 = sub_180370058(a1 - 44, a2, &a7);
    a3 = v21;
    if ( v13 >= 0 )
      v11 = (a4 & *(_DWORD *)(a7 + 4LL * v21 + 568)) != 0;
    a2 = v20;
  }
  else
  {
    v13 = -2147024809;
  }
  v14 = 0;
  v15 = 0;
  switch ( a4 )
  {
    case 0x1000u:
      v14 = a1[10];
      v15 = a1[11];
      break;
    case 0x2000u:
      v14 = a1[12];
      v15 = a1[13];
      break;
    case 0x4000u:
      v14 = a1[14];
      v15 = a1[15];
      break;
    case 0x10000u:
      v14 = a1[16];
      v15 = a1[17];
      break;
  }
  if ( v13 >= 0 )
  {
    if ( v9 )
    {
      v16 = sub_180370604(a1 - 44, a2, a3);
      v17 = sub_1803704EC(a1 - 44, v14, v15, (unsigned int)(*(_DWORD *)(a7 + 536) + v16), &v19);
      v12 = v19;
      v13 = v17;
    }
    if ( v13 >= 0 )
    {
      *a5 = v14;
      *a6 = v15;
      if ( v9 )
        *v9 = v12;
      else
        DeleteObject(v12);
      *a8 = v11;
    }
  }
  return (unsigned int)v13;
}
