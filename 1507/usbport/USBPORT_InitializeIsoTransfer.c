/*
 * XREFs of USBPORT_InitializeIsoTransfer @ 0x1C00357F8
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DA40 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     MPf_Get32BitFrameNumber @ 0x1C00152C0 (MPf_Get32BitFrameNumber.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_GetPhysicalAddressFromOffset @ 0x1C00357A0 (USBPORT_GetPhysicalAddressFromOffset.c)
 */

__int64 __fastcall USBPORT_InitializeIsoTransfer(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int *v6; // rsi
  bool v7; // r12
  int *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // ecx
  __int64 result; // rax
  __int64 v19; // r8
  unsigned int v20; // edx
  __int64 v21; // rcx
  unsigned int v22; // r8d
  unsigned int v23; // r10d
  unsigned int i; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // edx
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // eax
  unsigned int k; // r15d
  int v33; // eax
  __int64 v34; // rsi
  __int64 PhysicalAddressFromOffset; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // edx
  int v45; // eax
  unsigned int v46; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v47; // [rsp+24h] [rbp-54h]
  unsigned int j; // [rsp+90h] [rbp+18h]
  unsigned int v50; // [rsp+98h] [rbp+20h] BYREF

  USBPORT_AssertSig(a3, *(_DWORD *)(a3 + 48), 0x43787254u);
  v6 = *(int **)(a3 + 256);
  v7 = (*(_BYTE *)(a3 + 108) & 4) != 0;
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x48766544u);
  v8 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(unsigned int *)(a3 + 520);
  v11 = *(_QWORD *)(a3 + 512);
  v47 = *(_DWORD *)(a3 + 520);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v12 = 1330858345;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = v11;
  }
  *(_DWORD *)v11 = 1668248393;
  *(_DWORD *)(v11 + 4) = *(_DWORD *)(a2 + 132);
  *(_QWORD *)(v11 + 8) = *(_QWORD *)(a3 + 912);
  v13 = MPf_Get32BitFrameNumber((__int64)v8);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = v13;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1715696489;
    *(_QWORD *)(v16 + 8) = v13;
    *(_QWORD *)(v16 + 16) = *(unsigned int *)(a2 + 128);
    *(_QWORD *)(v16 + 24) = v11;
  }
  v17 = *(_DWORD *)(a2 + 128);
  if ( v13 - v17 < 0x7FFFFFFF )
  {
    v6[80] += v13 - v17;
    v8[1338] += v13 - *(_DWORD *)(a2 + 128);
  }
  if ( v7 )
  {
    j = 3072;
    if ( (unsigned int)v10 > 8 || (((_BYTE)v10 * *(_BYTE *)(v11 + 4)) & 7) != 0 )
    {
      *(_DWORD *)(a2 + 128) = 0;
      result = 2147484416LL;
      *(_DWORD *)(v11 + 4) = 0;
      return result;
    }
    v19 = *(_QWORD *)(a1 + 64);
    v20 = *(_DWORD *)(a2 + 128) + ((unsigned int)(v10 * *(_DWORD *)(a2 + 132)) >> 3);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v21 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v21 = 1685218672;
      *(_QWORD *)(v21 + 8) = v10;
      *(_QWORD *)(v21 + 16) = v20;
      *(_QWORD *)(v21 + 24) = a3;
    }
    v22 = 0;
    if ( (((_DWORD)v10 * *(_DWORD *)(a2 + 132)) & 0xFFFFFFF8) != 0 )
    {
      do
      {
        if ( (_DWORD)v15 - *(_DWORD *)(a2 + 128) - v22 < 0x7FFFFFFF )
        {
          v23 = 0;
          for ( i = v22 * (8 / (unsigned int)v10); v23 < 8 / (unsigned int)v10; ++v23 )
          {
            if ( *(_DWORD *)(a2 + 12LL * (v23 + i) + 148) == -1 )
            {
              *(_DWORD *)(a2 + 12LL * (v23 + i) + 148) = -1073479680;
              v25 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v25 + 40) )
              {
                v26 = *(_QWORD *)(v25 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
                *(_DWORD *)v26 = 1702125932;
                *(_QWORD *)(v26 + 8) = v15;
                v27 = *(_DWORD *)(a2 + 128);
                *(_QWORD *)(v26 + 24) = a3;
                *(_QWORD *)(v26 + 16) = v22 + v27;
              }
            }
          }
        }
        ++v22;
      }
      while ( v22 < (unsigned int)(v10 * *(_DWORD *)(a2 + 132)) >> 3 );
    }
  }
  else
  {
    v28 = 0;
    for ( j = 1023; v28 < *(_DWORD *)(a2 + 132); ++v28 )
    {
      if ( (_DWORD)v15 - *(_DWORD *)(a2 + 128) - v28 < 0x7FFFFFFF && *(_DWORD *)(a2 + 12LL * v28 + 148) == -1 )
      {
        *(_DWORD *)(a2 + 12LL * v28 + 148) = -1073479680;
        v29 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 1702125932;
          *(_QWORD *)(v30 + 8) = v15;
          v31 = *(_DWORD *)(a2 + 128);
          *(_QWORD *)(v30 + 24) = a3;
          *(_QWORD *)(v30 + 16) = v28 + v31;
        }
      }
    }
  }
  for ( k = 0; k < *(_DWORD *)(v11 + 4); ++k )
  {
    v33 = *(_DWORD *)(a2 + 12LL * k + 148);
    v34 = v11 + 56LL * k;
    if ( v33 != -1 )
      *(_DWORD *)(v34 + 32) = v33;
    memset((void *)(v34 + 16), 0, 0x38uLL);
    PhysicalAddressFromOffset = USBPORT_GetPhysicalAddressFromOffset(a3 + 896, *(_DWORD *)(a2 + 12LL * k + 140), &v46);
    v36 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v36 + 40) )
    {
      v37 = *(_QWORD *)(v36 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
      *(_DWORD *)v37 = 1026581097;
      *(_QWORD *)(v37 + 8) = *(unsigned int *)(a2 + 12LL * k + 140);
      *(_QWORD *)(v37 + 16) = v46;
      *(_QWORD *)(v37 + 24) = k;
    }
    if ( k == *(_DWORD *)(v11 + 4) - 1 )
      v38 = *(_DWORD *)(a3 + 356);
    else
      v38 = *(_DWORD *)(a2 + 12LL * (k + 1) + 140);
    v39 = v38 - *(_DWORD *)(a2 + 12LL * k + 140);
    if ( v39 > j )
      v39 = j;
    *(_DWORD *)(v34 + 16) = v39;
    if ( v7 )
    {
      v40 = 8 / v47;
      *(_DWORD *)(v34 + 24) = *(_DWORD *)(a2 + 128) + k / (8 / v47);
      *(_DWORD *)(v34 + 28) = k % v40;
    }
    else
    {
      *(_DWORD *)(v34 + 24) = k + *(_DWORD *)(a2 + 128);
    }
    USBPORT_GetPhysicalAddressFromOffset(a3 + 896, *(_DWORD *)(v34 + 16) - 1 + *(_DWORD *)(a2 + 12LL * k + 140), &v50);
    v41 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v41 + 40) )
    {
      v42 = *(_QWORD *)(v41 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
      v43 = v50;
      *(_DWORD *)v42 = 1026646633;
      *(_QWORD *)(v42 + 8) = *(unsigned int *)(a2 + 12LL * k + 140);
      *(_QWORD *)(v42 + 16) = v43;
      *(_QWORD *)(v42 + 24) = (unsigned int)(*(_DWORD *)(a2 + 12LL * k + 140) + *(_DWORD *)(v34 + 16));
    }
    else
    {
      LODWORD(v43) = v50;
    }
    *(_QWORD *)(v34 + 48) = PhysicalAddressFromOffset;
    if ( v46 == (_DWORD)v43 )
    {
      *(_DWORD *)(v34 + 40) = *(_DWORD *)(v34 + 16);
      *(_DWORD *)(v34 + 36) = 1;
    }
    else
    {
      v44 = 4096 - (PhysicalAddressFromOffset & 0xFFF);
      *(_DWORD *)(v34 + 40) = v44;
      *(_QWORD *)(v34 + 64) = *(_QWORD *)(a3 + 896 + 24LL * (unsigned int)v43 + 32);
      v45 = *(_DWORD *)(v34 + 16) - v44;
      *(_DWORD *)(v34 + 36) = 2;
      *(_DWORD *)(v34 + 56) = v45;
    }
  }
  return 0LL;
}
