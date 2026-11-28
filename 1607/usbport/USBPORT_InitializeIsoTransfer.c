/*
 * XREFs of USBPORT_InitializeIsoTransfer @ 0x1C0021BD8
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0010CB0 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_GetPhysicalAddressFromOffset @ 0x1C00018B4 (USBPORT_GetPhysicalAddressFromOffset.c)
 *     MPf_Get32BitFrameNumber @ 0x1C000CC24 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00229C0 (memset.c)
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
  unsigned int v18; // edx
  unsigned int k; // r15d
  int v20; // eax
  __int64 v21; // rsi
  __int64 PhysicalAddressFromOffset; // rbx
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 result; // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  int v35; // edx
  int v36; // eax
  __int64 v37; // r8
  unsigned int v38; // edx
  __int64 v39; // rcx
  unsigned int v40; // r8d
  unsigned int v41; // r10d
  unsigned int i; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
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
    v37 = *(_QWORD *)(a1 + 64);
    v38 = *(_DWORD *)(a2 + 128) + ((unsigned int)(v10 * *(_DWORD *)(a2 + 132)) >> 3);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v39 = *(_QWORD *)(v37 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v39 = 1685218672;
      *(_QWORD *)(v39 + 8) = v10;
      *(_QWORD *)(v39 + 16) = v38;
      *(_QWORD *)(v39 + 24) = a3;
    }
    v40 = 0;
    if ( (((_DWORD)v10 * *(_DWORD *)(a2 + 132)) & 0xFFFFFFF8) != 0 )
    {
      do
      {
        if ( (_DWORD)v15 - *(_DWORD *)(a2 + 128) - v40 < 0x7FFFFFFF )
        {
          v41 = 0;
          for ( i = v40 * (8 / (unsigned int)v10); v41 < 8 / (unsigned int)v10; ++v41 )
          {
            if ( *(_DWORD *)(a2 + 12LL * (v41 + i) + 148) == -1 )
            {
              *(_DWORD *)(a2 + 12LL * (v41 + i) + 148) = -1073479680;
              v43 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v43 + 40) )
              {
                v44 = *(_QWORD *)(v43 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
                *(_DWORD *)v44 = 1702125932;
                *(_QWORD *)(v44 + 8) = v15;
                v45 = *(_DWORD *)(a2 + 128);
                *(_QWORD *)(v44 + 24) = a3;
                *(_QWORD *)(v44 + 16) = v40 + v45;
              }
            }
          }
        }
        ++v40;
      }
      while ( v40 < (unsigned int)(v10 * *(_DWORD *)(a2 + 132)) >> 3 );
    }
  }
  else
  {
    v18 = 0;
    for ( j = 1023; v18 < *(_DWORD *)(a2 + 132); ++v18 )
    {
      if ( (_DWORD)v15 - *(_DWORD *)(a2 + 128) - v18 < 0x7FFFFFFF && *(_DWORD *)(a2 + 12LL * v18 + 148) == -1 )
      {
        *(_DWORD *)(a2 + 12LL * v18 + 148) = -1073479680;
        v31 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v32 = 1702125932;
          *(_QWORD *)(v32 + 8) = v15;
          v33 = *(_DWORD *)(a2 + 128);
          *(_QWORD *)(v32 + 24) = a3;
          *(_QWORD *)(v32 + 16) = v18 + v33;
        }
      }
    }
  }
  for ( k = 0; k < *(_DWORD *)(v11 + 4); ++k )
  {
    v20 = *(_DWORD *)(a2 + 12LL * k + 148);
    v21 = v11 + 56LL * k;
    if ( v20 != -1 )
      *(_DWORD *)(v21 + 32) = v20;
    memset((void *)(v21 + 16), 0, 0x38uLL);
    PhysicalAddressFromOffset = USBPORT_GetPhysicalAddressFromOffset(a3 + 896, *(_DWORD *)(a2 + 12LL * k + 140), &v46);
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v34 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v34 = 1026581097;
      *(_QWORD *)(v34 + 8) = *(unsigned int *)(a2 + 12LL * k + 140);
      *(_QWORD *)(v34 + 16) = v46;
      *(_QWORD *)(v34 + 24) = k;
    }
    if ( k == *(_DWORD *)(v11 + 4) - 1 )
      v24 = *(_DWORD *)(a3 + 356);
    else
      v24 = *(_DWORD *)(a2 + 12LL * (k + 1) + 140);
    v25 = v24 - *(_DWORD *)(a2 + 12LL * k + 140);
    if ( v25 > j )
      v25 = j;
    *(_DWORD *)(v21 + 16) = v25;
    if ( v7 )
    {
      v26 = 8 / v47;
      *(_DWORD *)(v21 + 24) = *(_DWORD *)(a2 + 128) + k / (8 / v47);
      *(_DWORD *)(v21 + 28) = k % v26;
    }
    else
    {
      *(_DWORD *)(v21 + 24) = k + *(_DWORD *)(a2 + 128);
    }
    USBPORT_GetPhysicalAddressFromOffset(a3 + 896, *(_DWORD *)(v21 + 16) - 1 + *(_DWORD *)(a2 + 12LL * k + 140), &v50);
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      v29 = v50;
      *(_DWORD *)v28 = 1026646633;
      *(_QWORD *)(v28 + 8) = *(unsigned int *)(a2 + 12LL * k + 140);
      *(_QWORD *)(v28 + 16) = v29;
      *(_QWORD *)(v28 + 24) = (unsigned int)(*(_DWORD *)(a2 + 12LL * k + 140) + *(_DWORD *)(v21 + 16));
    }
    else
    {
      LODWORD(v29) = v50;
    }
    *(_QWORD *)(v21 + 48) = PhysicalAddressFromOffset;
    if ( v46 == (_DWORD)v29 )
    {
      *(_DWORD *)(v21 + 40) = *(_DWORD *)(v21 + 16);
      *(_DWORD *)(v21 + 36) = 1;
    }
    else
    {
      v35 = 4096 - (PhysicalAddressFromOffset & 0xFFF);
      *(_DWORD *)(v21 + 40) = v35;
      *(_QWORD *)(v21 + 64) = *(_QWORD *)(a3 + 896 + 24LL * (unsigned int)v29 + 32);
      v36 = *(_DWORD *)(v21 + 16) - v35;
      *(_DWORD *)(v21 + 36) = 2;
      *(_DWORD *)(v21 + 56) = v36;
    }
  }
  return 0LL;
}
