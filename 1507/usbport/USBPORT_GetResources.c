/*
 * XREFs of USBPORT_GetResources @ 0x1C0019038
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C0018F40 (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00217C0 (memset.c)
 */

__int64 __fastcall USBPORT_GetResources(__int64 a1, __int64 a2, _DWORD *a3)
{
  ULONG_PTR v3; // r14
  __int64 v7; // r13
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rdx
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
  BOOL v25; // r14d
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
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
  memset(a3, 0, 0xE0uLL);
  *((_QWORD *)a3 + 22) = a1;
  *((_QWORD *)a3 + 23) = *(_QWORD *)(v3 + 1024);
  *((_QWORD *)a3 + 24) = *(_QWORD *)(v3 + 1032);
  *((_BYTE *)a3 + 200) = *(_BYTE *)(v3 + 1360);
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
    v25 = (*(_BYTE *)(v8 + 2) & 1) != 0;
    v26 = *(_QWORD *)(v8 + 4);
    a3[12] = *(_DWORD *)(v8 + 12);
    if ( !v25 )
      v26 = MmMapIoSpaceEx(v26, *(unsigned int *)(v8 + 12), 516LL, i);
    *((_QWORD *)a3 + 5) = v26;
    if ( !v26 )
    {
      v27 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v27 + 40) )
      {
        v28 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_QWORD *)(v28 + 24) = -1LL;
        *(_DWORD *)v28 = 1869180230;
        *(_QWORD *)(v28 + 8) = 0LL;
        *(_QWORD *)(v28 + 16) = 0LL;
      }
      result = 3221225626LL;
      goto LABEL_28;
    }
    if ( v25 )
      *a3 |= 1u;
    else
      *a3 |= 2u;
  }
  if ( !v7 || (v11 & 4) == 0 )
  {
LABEL_24:
    if ( v9 && (v11 & 1) != 0 )
    {
      *a3 |= 4u;
      *((_QWORD *)a3 + 2) = *(_QWORD *)(v9 + 12);
      *((_BYTE *)a3 + 12) = *(_BYTE *)(v9 + 4);
      a3[2] = *(_DWORD *)(v9 + 8);
      *((_BYTE *)a3 + 24) = 0;
      *((_QWORD *)a3 + 4) = 0LL;
      v21 = *(_BYTE *)(v9 + 1) == 3;
      a3[7] = 0;
      *((_BYTE *)a3 + 24) = v21;
      a3[7] = *(_WORD *)(v9 + 2) == 1;
    }
LABEL_27:
    result = 0LL;
    goto LABEL_28;
  }
  v19 = *(_QWORD *)(v7 + 4);
  a3[12] = *(_DWORD *)(v7 + 12);
  v20 = MmMapIoSpaceEx(v19, *(unsigned int *)(v7 + 12), 516LL, i);
  *((_QWORD *)a3 + 5) = v20;
  if ( v20 )
  {
    *a3 |= 8u;
    goto LABEL_24;
  }
  v29 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_QWORD *)(v30 + 24) = -1LL;
    *(_DWORD *)v30 = 1919774022;
    *(_QWORD *)(v30 + 8) = 0LL;
    *(_QWORD *)(v30 + 16) = 0LL;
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
