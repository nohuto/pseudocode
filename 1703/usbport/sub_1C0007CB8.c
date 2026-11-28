/*
 * XREFs of sub_1C0007CB8 @ 0x1C0007CB8
 * Callers:
 *     sub_1C0007F60 @ 0x1C0007F60 (sub_1C0007F60.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0007CB8(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v7; // r13
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // r8
  int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 i; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  bool v21; // zf
  __int64 result; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int16 v25; // r14
  __int64 v26; // rax
  int v27; // r14d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  sub_1C0014520(v3);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_DWORD *)(v3 + 1320);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1397051975;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = a2;
  }
  sub_1C0023700(a3, 0LL, 224LL);
  *(_QWORD *)(a3 + 176) = a1;
  *(_QWORD *)(a3 + 184) = *(_QWORD *)(v3 + 1024);
  *(_QWORD *)(a3 + 192) = *(_QWORD *)(v3 + 1032);
  *(_BYTE *)(a3 + 200) = *(_BYTE *)(v3 + 1360);
  if ( (v11 & 0x100) != 0 )
    goto LABEL_27;
  if ( !a2 )
  {
    result = 3221225626LL;
    goto LABEL_28;
  }
  v13 = *(_QWORD *)(a1 + 64);
  v14 = a2 + 12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1936028263;
    *(_QWORD *)(v15 + 8) = *(unsigned int *)(a2 + 16);
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = v14;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 16); i = (unsigned int)(i + 1) )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_QWORD *)(v18 + 8) = (unsigned int)i;
      *(_DWORD *)v18 = 1416848754;
      *(_QWORD *)(v18 + 16) = *(unsigned __int8 *)(v14 + 20LL * (unsigned int)i + 8);
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    if ( *(_BYTE *)(v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2)) == 1 )
    {
      if ( !v8 )
        v8 = v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2);
    }
    else if ( *(_BYTE *)(v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2)) == 2 )
    {
      if ( !v9 )
        v9 = v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2);
    }
    else if ( *(_BYTE *)(v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2)) == 3 && !v7 )
    {
      v7 = v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2);
    }
  }
  if ( (v11 & 2) != 0 && (v11 & 4) != 0 )
  {
    result = 3221225473LL;
    goto LABEL_28;
  }
  if ( v8 && (v11 & 2) != 0 )
  {
    v25 = *(_WORD *)(v8 + 2);
    v26 = *(_QWORD *)(v8 + 4);
    *(_DWORD *)(a3 + 48) = *(_DWORD *)(v8 + 12);
    v27 = v25 & 1;
    if ( !v27 )
      v26 = MmMapIoSpaceEx(v26, *(unsigned int *)(v8 + 12), 516LL, i);
    *(_QWORD *)(a3 + 40) = v26;
    if ( !v26 )
    {
      v28 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v28 + 40) )
      {
        v29 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_QWORD *)(v29 + 24) = -1LL;
        *(_DWORD *)v29 = 1869180230;
        *(_QWORD *)(v29 + 8) = 0LL;
        *(_QWORD *)(v29 + 16) = 0LL;
      }
      result = 3221225626LL;
      goto LABEL_28;
    }
    if ( v27 )
      *(_DWORD *)a3 |= 1u;
    else
      *(_DWORD *)a3 |= 2u;
  }
  if ( !v7 || (v11 & 4) == 0 )
  {
LABEL_24:
    if ( v9 && (v11 & 1) != 0 )
    {
      *(_DWORD *)a3 |= 4u;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v9 + 12);
      *(_BYTE *)(a3 + 12) = *(_BYTE *)(v9 + 4);
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(v9 + 8);
      *(_BYTE *)(a3 + 24) = 0;
      *(_QWORD *)(a3 + 32) = 0LL;
      v21 = *(_BYTE *)(v9 + 1) == 3;
      *(_DWORD *)(a3 + 28) = 0;
      *(_BYTE *)(a3 + 24) = v21;
      *(_DWORD *)(a3 + 28) = *(_WORD *)(v9 + 2) == 1;
    }
LABEL_27:
    result = 0LL;
    goto LABEL_28;
  }
  v19 = *(_QWORD *)(v7 + 4);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(v7 + 12);
  v20 = MmMapIoSpaceEx(v19, *(unsigned int *)(v7 + 12), 516LL, i);
  *(_QWORD *)(a3 + 40) = v20;
  if ( v20 )
  {
    *(_DWORD *)a3 |= 8u;
    goto LABEL_24;
  }
  v30 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = *(_QWORD *)(v30 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
    *(_QWORD *)(v31 + 24) = -1LL;
    *(_DWORD *)v31 = 1919774022;
    *(_QWORD *)(v31 + 8) = 0LL;
    *(_QWORD *)(v31 + 16) = 0LL;
  }
  result = 3221225587LL;
LABEL_28:
  v23 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 1683182151;
    *(_QWORD *)(v24 + 8) = 0LL;
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = (int)result;
  }
  return result;
}
