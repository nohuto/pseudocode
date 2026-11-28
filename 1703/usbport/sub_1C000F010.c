/*
 * XREFs of sub_1C000F010 @ 0x1C000F010
 * Callers:
 *     sub_1C000CE40 @ 0x1C000CE40 (sub_1C000CE40.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C000DFD0 @ 0x1C000DFD0 (sub_1C000DFD0.c)
 *     sub_1C000E790 @ 0x1C000E790 (sub_1C000E790.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 * Callees:
 *     sub_1C00060F4 @ 0x1C00060F4 (sub_1C00060F4.c)
 *     sub_1C0006224 @ 0x1C0006224 (sub_1C0006224.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 */

void __fastcall sub_1C000F010(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rsi
  KIRQL v7; // al
  KIRQL v8; // r14
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  BOOLEAN v19; // al
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // r9d
  int v30; // r8d
  __int64 v31; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 811888248;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = a1;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  v8 = v7;
  v9 = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 296) = 1;
  *(_QWORD *)(a2 + 232) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( v9 != 3 )
  {
    v16 = v9 - 4;
    if ( v16 )
    {
      v25 = v16 == 1;
      v26 = *(_QWORD *)(a1 + 64);
      if ( !v25 )
      {
        if ( *(_QWORD *)(v26 + 40) )
        {
          v27 = *(_QWORD *)(v26 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
          *(_DWORD *)v27 = 1113878136;
          *(_QWORD *)(v27 + 8) = a2;
          *(_QWORD *)(v27 + 16) = a1;
          *(_QWORD *)(v27 + 24) = *(int *)(a2 + 316);
        }
        goto LABEL_22;
      }
      if ( *(_QWORD *)(v26 + 40) )
      {
        v28 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v28 = 1097100920;
        *(_QWORD *)(v28 + 8) = a2;
        *(_QWORD *)(v28 + 16) = a1;
        *(_QWORD *)(v28 + 24) = 0LL;
      }
      v29 = 7;
      v30 = 6;
    }
    else
    {
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 845442680;
        *(_QWORD *)(v18 + 8) = a2;
        *(_QWORD *)(v18 + 16) = a1;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
      v19 = sub_1C0006224(a1, a2);
      v20 = *(_QWORD *)(a1 + 64);
      if ( v19 )
      {
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v21 = 878997112;
          *(_QWORD *)(v21 + 8) = a2;
          *(_QWORD *)(v21 + 16) = a1;
          *(_QWORD *)(v21 + 24) = 0LL;
        }
        v22 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v22 + 40) )
        {
          v23 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v23 = 812929912;
          *(_QWORD *)(v23 + 8) = a2;
          *(_QWORD *)(v23 + 16) = 6LL;
          *(_QWORD *)(v23 + 24) = 2LL;
        }
        v24 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
        *(_DWORD *)(a2 + 320) = v24;
        v24 *= 2LL;
        *(_DWORD *)(a2 + 8 * v24 + 324) = 6;
        *(_DWORD *)(a2 + 8 * v24 + 328) = *(_DWORD *)(a2 + 316);
        *(_DWORD *)(a2 + 8 * v24 + 332) = 2;
        *(_DWORD *)(a2 + 316) = 2;
        goto LABEL_22;
      }
      if ( *(_QWORD *)(v20 + 40) )
      {
        v31 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v31 = 912551544;
        *(_QWORD *)(v31 + 8) = a2;
        *(_QWORD *)(v31 + 16) = a1;
        *(_QWORD *)(v31 + 24) = 0LL;
      }
      v29 = 4;
      v30 = 9;
    }
    sub_1C00060F4(a1, a2, v30, v29);
LABEL_22:
    *(_DWORD *)(a2 + 296) = 0;
    sub_1C0017330(a1, v8);
    return;
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 946105976;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 812929912;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = 6LL;
    *(_QWORD *)(v13 + 24) = 1LL;
  }
  v14 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v14;
  v14 *= 2LL;
  *(_DWORD *)(a2 + 8 * v14 + 324) = 6;
  *(_DWORD *)(a2 + 8 * v14 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v14 + 332) = 1;
  *(_DWORD *)(a2 + 316) = 1;
  *(_DWORD *)(a2 + 296) = 0;
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v15 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v15 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), v7);
}
