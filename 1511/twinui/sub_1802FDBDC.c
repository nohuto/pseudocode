/*
 * XREFs of sub_1802FDBDC @ 0x1802FDBDC
 * Callers:
 *     sub_1802FDBDC @ 0x1802FDBDC (sub_1802FDBDC.c)
 *     sub_1802FDEF0 @ 0x1802FDEF0 (sub_1802FDEF0.c)
 * Callees:
 *     sub_1802FDBDC @ 0x1802FDBDC (sub_1802FDBDC.c)
 */

void __fastcall sub_1802FDBDC(__int64 a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  int v6; // ebx
  int v8; // r8d
  int v9; // r8d
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  char v17; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-10h] BYREF

  v6 = a2;
  if ( !a3 )
  {
    *a4 = 0LL;
    v13 = *(_QWORD *)(a1 + 96);
    goto LABEL_15;
  }
  v8 = a3 - 1;
  if ( !v8 )
  {
    if ( *(_BYTE *)(a2 + 28) )
      v14 = MulDiv(*(_DWORD *)(a1 + 96), *(_DWORD *)(a2 + 12), 100);
    else
      v14 = *(_DWORD *)(a2 + 12);
    *a4 = 0LL;
    v13 = v14;
    goto LABEL_15;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    sub_1802FDBDC(a1, a2, 1, (unsigned int)&v17, (__int64)&v15);
    sub_1802FDBDC(a1, v6, 3, (unsigned int)&v16, (__int64)v18);
    v13 = v16;
    *a4 = v15 + 1;
LABEL_15:
    v12 = v13 - 1;
    goto LABEL_16;
  }
  if ( v9 != 1 )
    return;
  if ( *(_BYTE *)(a2 + 28) )
    v10 = MulDiv(*(_DWORD *)(a1 + 96), *(_DWORD *)(a2 + 20), 100);
  else
    v10 = *(_DWORD *)(a2 + 20);
  v11 = *(_QWORD *)(a1 + 96);
  *a4 = v11 - v10;
  v12 = v11 - 1;
LABEL_16:
  *a5 = v12;
}
