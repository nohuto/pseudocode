/*
 * XREFs of sub_180368BE0 @ 0x180368BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1802D1568 @ 0x1802D1568 (sub_1802D1568.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803704EC @ 0x1803704EC (sub_1803704EC.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 */

__int64 __fastcall sub_180368BE0(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        __int64 a6,
        int *a7)
{
  __int64 v7; // rdi
  int v10; // r8d
  const EVENT_DESCRIPTOR *v11; // rdx
  _QWORD *v12; // r12
  __int64 v13; // r13
  unsigned __int64 v14; // rcx
  int v15; // eax
  int v16; // esi
  unsigned int v17; // ebp
  unsigned int v18; // r14d
  int v19; // eax
  HGDIOBJ v20; // rcx
  int *v21; // rax
  const EVENT_DESCRIPTOR *v22; // rdx
  int v24; // [rsp+30h] [rbp-48h]
  HGDIOBJ ho[8]; // [rsp+38h] [rbp-40h] BYREF
  BOOL v26; // [rsp+90h] [rbp+18h]
  unsigned int *v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v7 = a3;
  v24 = a3 & 0x380;
  if ( (a3 & 0x380) != 0 )
  {
    if ( (qword_18075F640 & 8) != 0 )
    {
      v10 = a2;
      v11 = (const EVENT_DESCRIPTOR *)&unk_18065A290;
LABEL_6:
      sub_1800E4BD8(RegHandle, v11, v10);
      a4 = v27;
    }
  }
  else if ( (qword_18075F640 & 8) != 0 )
  {
    v10 = a2;
    v11 = (const EVENT_DESCRIPTOR *)&unk_18065BC10;
    goto LABEL_6;
  }
  v12 = (_QWORD *)a6;
  if ( a6 )
    *(_QWORD *)a6 = 0LL;
  ho[0] = 0LL;
  v13 = 0LL;
  v26 = 0;
  a6 = 0LL;
  *a7 = 0;
  *a4 = 0;
  v14 = v7 & ((v7 & 0xFFFFFFFFFFFF7BC0uLL) - 1);
  *a5 = 0;
  LOBYTE(v14) = (v14 & 0x17BC0) == 0;
  if ( ((unsigned __int8)v14 & ((v7 & 0x17BC0) != 0)) == 0 )
    goto LABEL_13;
  v15 = sub_180370058(a1 - 44, a2, &a6);
  v13 = a6;
  v16 = v15;
  if ( v15 < 0 )
    goto LABEL_14;
  if ( ((unsigned int)v7 & *(_DWORD *)(a6 + 544)) == (_DWORD)v7 )
  {
    v16 = 0;
    v26 = ((unsigned int)v7 & *(_DWORD *)(a6 + 556)) != 0;
  }
  else
  {
LABEL_13:
    v16 = -2147024809;
  }
LABEL_14:
  v17 = 0;
  v18 = 0;
  switch ( (_DWORD)v7 )
  {
    case 0x80:
      v17 = a1[16];
      v18 = a1[17];
      break;
    case 0x100:
      v17 = a1[18];
      v18 = a1[19];
      break;
    case 0x200:
      v17 = a1[20];
      v18 = a1[21];
      break;
    case 0x800:
      v17 = a1[6];
      v18 = a1[7];
      break;
    case 0x1000:
      v17 = a1[8];
      v18 = a1[9];
      break;
    case 0x2000:
      v17 = a1[10];
      v18 = a1[11];
      break;
    case 0x4000:
      v17 = a1[12];
      v18 = a1[13];
      break;
    case 0x10000:
      v17 = a1[14];
      v18 = a1[15];
      break;
  }
  if ( v16 < 0 )
    goto LABEL_38;
  if ( v12 )
  {
    v19 = sub_1803705B0(a1 - 44, a2);
    v16 = sub_1803704EC(a1 - 44, v17, v18, (unsigned int)(*(_DWORD *)(v13 + 536) + v19), ho);
  }
  if ( v16 < 0 )
  {
LABEL_38:
    v21 = a7;
  }
  else
  {
    v20 = ho[0];
    *v27 = v17;
    *a5 = v18;
    if ( v12 )
      *v12 = v20;
    else
      DeleteObject(v20);
    v21 = a7;
    v14 = v26;
    *a7 = v26;
  }
  if ( v24 )
  {
    if ( (qword_18075F640 & 8) != 0 )
    {
      v22 = (const EVENT_DESCRIPTOR *)&unk_18065B2A0;
LABEL_44:
      sub_1802D1568(v14, v22, a2, *v21, v16);
    }
  }
  else if ( (qword_18075F640 & 8) != 0 )
  {
    v22 = (const EVENT_DESCRIPTOR *)&unk_18065B440;
    goto LABEL_44;
  }
  return (unsigned int)v16;
}
