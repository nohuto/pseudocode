/*
 * XREFs of sub_180533BB8 @ 0x180533BB8
 * Callers:
 *     sub_1805316C0 @ 0x1805316C0 (sub_1805316C0.c)
 *     sub_180531970 @ 0x180531970 (sub_180531970.c)
 *     sub_180534018 @ 0x180534018 (sub_180534018.c)
 * Callees:
 *     sub_1801441F8 @ 0x1801441F8 (sub_1801441F8.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_1805325B4 @ 0x1805325B4 (sub_1805325B4.c)
 *     sub_180533B74 @ 0x180533B74 (sub_180533B74.c)
 *     sub_18059E930 @ 0x18059E930 (sub_18059E930.c)
 */

char __fastcall sub_180533BB8(__int64 a1, int a2)
{
  LONG v2; // r14d
  LONG v4; // r13d
  int x; // r12d
  int y; // esi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // r15
  __int64 v12; // r8
  __int64 v13; // rdx
  LONG *v14; // rax
  HWND v15; // rdx
  LONG v16; // ecx
  LPPOINT v17; // rax
  _DWORD *v18; // rbx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rdx
  int *v25; // rax
  BOOL v26; // r8d
  LONG *v27; // rax
  HWND v28; // rdx
  LONG v29; // ecx
  LPPOINT v30; // rax
  _DWORD *v31; // rbx
  int v32; // eax
  HWND v33; // rdx
  LPPOINT v34; // rax
  __int64 v35; // r8
  __int64 v36; // rdx
  LONG *v37; // rax
  HWND v38; // rdx
  LONG v39; // ecx
  LPPOINT v40; // rax
  _DWORD *v41; // rbx
  int v42; // eax
  int v43; // ecx
  tagPOINT *p_nNumber; // r8
  tagPOINT *v45; // rcx
  HWND v46; // rdx
  int v47; // ebx
  int v48; // ecx
  _DWORD v50[4]; // [rsp+30h] [rbp-10h] BYREF
  tagPOINT nNumber; // [rsp+80h] [rbp+40h] BYREF
  tagPOINT v52; // [rsp+90h] [rbp+50h] BYREF
  tagPOINT Points; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  *(_BYTE *)(a1 + 269) = 0;
  v4 = 0;
  nNumber = 0LL;
  x = 0;
  y = 0;
  if ( !a2 )
  {
LABEL_7:
    v11 = a1 + 184;
    v12 = *(unsigned int *)(a1 + 336);
    v13 = *(unsigned int *)(a1 + 276);
    v52.x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    v52.y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    sub_18059E930(a1 + 184, v13, v12, &v52, &nNumber);
    v14 = sub_1805325B4(a1, &Points, 0);
    v15 = *(HWND *)(a1 + 144);
    v16 = *v14;
    LODWORD(v14) = v14[1];
    v52.x = v16;
    v52.y = (int)v14;
    v17 = sub_1801441F8(&Points, v15, (LONG *)&v52);
    x = nNumber.x;
    v18 = v17;
    v19 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 324), 100);
    y = nNumber.y;
    v4 = *v18 - v19;
    v20 = *(_DWORD *)(a1 + 136);
    if ( v20 == 1 )
    {
      v21 = MulDiv(*(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4), 5, 100);
    }
    else if ( v20 == 5 )
    {
      v47 = *(_DWORD *)(a1 + 252)
          + (*(_DWORD *)(a1 + 260) - *(_DWORD *)(a1 + 252)) / 2
          - *(_DWORD *)(a1 + 188)
          - nNumber.y / 2;
      v21 = MulDiv(*(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4), 5, 100);
      if ( v47 >= v21 )
      {
        if ( v47 + y > *(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4) - v21 )
          v47 = *(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4) - v21 - y;
        goto LABEL_20;
      }
    }
    else
    {
      v21 = (*(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4) - nNumber.y) / 2;
    }
    v47 = v21;
LABEL_20:
    v48 = *(_DWORD *)(a1 + 188);
    p_nNumber = &nNumber;
    nNumber.x = 0;
    nNumber.y = v47 + v48;
    v45 = &v52;
    goto LABEL_21;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    nNumber.x = *(_DWORD *)(a1 + 216);
    v22 = *(_DWORD *)(a1 + 220);
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v35 = *(unsigned int *)(a1 + 336);
    v36 = *(unsigned int *)(a1 + 276);
    v52.x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    v52.y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    sub_18059E930(a1 + 184, v36, v35, &v52, &nNumber);
    nNumber = *(tagPOINT *)sub_180286080((int *)&v52, (int *)&nNumber, 60, 100);
    v37 = sub_1805325B4(a1, &Points, 0);
    v38 = *(HWND *)(a1 + 144);
    v39 = *v37;
    LODWORD(v37) = v37[1];
    v52.x = v39;
    v52.y = (int)v37;
    v40 = sub_1801441F8(&Points, v38, (LONG *)&v52);
    x = nNumber.x;
    v41 = v40;
    v42 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 324), 100);
    y = nNumber.y;
    v4 = *v41 - v42;
    v43 = *(_DWORD *)(a1 + 196);
    v52.x = 0;
    p_nNumber = &v52;
    v52.y = v43 - nNumber.y / 2;
    v45 = &nNumber;
LABEL_21:
    v34 = sub_1801441F8(v45, *(HWND *)(a1 + 144), (LONG *)p_nNumber);
    goto LABEL_22;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v23 = *(unsigned int *)(a1 + 336);
    v24 = *(unsigned int *)(a1 + 276);
    v52.x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    v52.y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    sub_18059E930(a1 + 184, v24, v23, &v52, &nNumber);
    v25 = sub_180286080((int *)&v52, (int *)&nNumber, 125, 100);
    v26 = *(_DWORD *)(a1 + 140) == 6;
    nNumber = *(tagPOINT *)v25;
    v27 = sub_1805325B4(a1, &Points, v26);
    v28 = *(HWND *)(a1 + 144);
    v29 = *v27;
    LODWORD(v27) = v27[1];
    v52.x = v29;
    v52.y = (int)v27;
    v30 = sub_1801441F8(&Points, v28, (LONG *)&v52);
    x = nNumber.x;
    v31 = v30;
    v32 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 324), 100);
    v33 = *(HWND *)(a1 + 144);
    v4 = *v31 - v32;
    v52.x = 0;
    v52.y = *(_DWORD *)(a1 + 188);
    v34 = sub_1801441F8(&Points, v33, (LONG *)&v52);
    y = nNumber.y;
LABEL_22:
    v2 = v34->y;
    goto LABEL_23;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    nNumber.x = *(_DWORD *)(a1 + 216) + *(_DWORD *)(a1 + 328) - *(_DWORD *)(a1 + 168);
    v22 = *(_DWORD *)(a1 + 220) + *(_DWORD *)(a1 + 332) - *(_DWORD *)(a1 + 172);
LABEL_13:
    v46 = *(HWND *)(a1 + 144);
    nNumber.y = v22;
    nNumber = *sub_1801441F8(&v52, v46, (LONG *)&nNumber);
    v4 = nNumber.x;
    v2 = nNumber.y;
    goto LABEL_23;
  }
  if ( v10 == 2 )
    goto LABEL_7;
LABEL_23:
  v50[0] = v4;
  v50[2] = x + v4;
  v50[1] = v2;
  v50[3] = v2 + y;
  return sub_180533B74(a1, v50);
}
