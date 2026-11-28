/*
 * XREFs of OlmSetConnectionOffloadParameters @ 0x1C009DE2C
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C009DA00 (OlmWorkQueueRoutine.c)
 * Callees:
 *     OlmIsOffloadSupportedInterface @ 0x1C009E904 (OlmIsOffloadSupportedInterface.c)
 *     InetSetInterfacePropertyAf @ 0x1C00ABBC4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetQueryInterfaceNeighborReachabilityAf @ 0x1C01863D8 (InetQueryInterfaceNeighborReachabilityAf.c)
 */

void __fastcall OlmSetConnectionOffloadParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  KSPIN_LOCK *v7; // r15
  KIRQL v8; // al
  KIRQL v9; // dl
  KSPIN_LOCK *v10; // rcx
  int v11; // ecx
  char v12; // dl
  __m128i v13; // xmm1
  int v14; // eax
  int InterfaceNeighborReachabilityAf; // eax
  int v16; // ecx
  int v17; // ebx
  KIRQL v18; // r8
  int v19; // edx
  int v20; // edx
  int v21; // edx
  unsigned int v22; // eax
  int v23; // eax
  char v24; // al
  __m128i v25; // [rsp+58h] [rbp-31h]
  _DWORD v26[16]; // [rsp+68h] [rbp-21h] BYREF

  if ( !(_BYTE)a4 )
  {
    v7 = (KSPIN_LOCK *)(a1 + 24);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    if ( !*(_BYTE *)(a1 + 285) || !*(_DWORD *)(a1 + 288) )
    {
      v9 = v8;
      v10 = v7;
LABEL_4:
      KeReleaseSpinLock(v10, v9);
      return;
    }
    v10 = v7;
    v9 = v8;
    if ( ((*(_BYTE *)(a1 + 292) | (unsigned __int8)(*(_DWORD *)(a1 + 292) >> 2)) & 3) == 0 )
    {
      *(_DWORD *)(a1 + 320) &= 0xFFFFFFF3;
      *(_DWORD *)(a1 + 348) = 0;
      *(_DWORD *)(a1 + 352) = 0;
      goto LABEL_4;
    }
    v25 = *(__m128i *)(a1 + 284);
    KeReleaseSpinLock(v7, v8);
    memset(v26, 0, 0x3CuLL);
    v11 = v26[2];
    v26[11] = 3;
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v25, 8));
    v13 = _mm_srli_si128(v25, 1);
    v26[8] = 100;
    v26[12] = 500;
    v14 = v26[5];
    if ( (v12 & 3) == 1 )
      v11 = 1;
    v26[2] = v11;
    if ( (v12 & 0xC) == 4 )
      v14 = 1;
    v26[5] = v14;
    LOBYTE(v26[9]) = *(_BYTE *)(a1 + 144);
    BYTE2(v26[9]) = *(_BYTE *)(a2 + 163);
    HIBYTE(v26[9]) = BYTE2(v26[9]) >> 1;
    BYTE1(v26[9]) = *(_BYTE *)(a1 + 146);
    v26[10] = *(_DWORD *)(a2 + 176);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v13) == 2 )
    {
      v26[0] = 3932800;
      if ( (v25.m128i_i16[4] & 0xF00) == 0x200 && *(_BYTE *)(a2 + 184) == 2 )
        v26[14] = 2;
      else
        v26[14] = 0;
    }
    else
    {
      v26[0] = 3670400;
    }
    InterfaceNeighborReachabilityAf = InetQueryInterfaceNeighborReachabilityAf(a2, a3, &v26[13]);
    v16 = v26[13];
    if ( InterfaceNeighborReachabilityAf < 0 )
      v16 = 15000;
    v26[13] = v16;
    v17 = InetSetInterfacePropertyAf(a2, a3, 0, 6, 0, (__int64)v26, HIWORD(v26[0]));
    v18 = KeAcquireSpinLockRaiseToDpc(v7);
    if ( v17 < 0 )
    {
      v23 = *(_DWORD *)(a1 + 320);
      *(_DWORD *)(a1 + 348) = 0;
      *(_DWORD *)(a1 + 352) = 0;
      v22 = v23 & 0xFFFC3FF3;
      *(_DWORD *)(a1 + 168) |= 2u;
    }
    else
    {
      *(_DWORD *)(a1 + 348) = v25.m128i_i32[3];
      v19 = *(_DWORD *)(a1 + 320) ^ (4 * v25.m128i_i32[2]);
      *(_DWORD *)(a1 + 352) = v25.m128i_i32[3];
      v20 = (*(_BYTE *)(a1 + 320) ^ v19 & 4 ^ (unsigned __int8)(2 * v25.m128i_i8[8])) & 8 ^ *(_DWORD *)(a1 + 320) ^ v19 & 4;
      v21 = ((unsigned __int16)v20 ^ (unsigned __int16)(v25.m128i_i16[4] << 6)) & 0x1000 ^ v20;
      v22 = v21 ^ (v21 ^ (v26[14] << 14)) & 0x3C000;
    }
    *(_DWORD *)(a1 + 320) = v22;
    KeReleaseSpinLock(v7, v18);
  }
  if ( !*(_BYTE *)(a2 + 198) && (unsigned __int8)OlmIsOffloadSupportedInterface(a1, a2, a3, a4) )
  {
    v24 = *(_BYTE *)(a2 + 160);
    if ( v24 == 2 )
    {
      if ( *(_QWORD *)(a1 + 368) >= 0x2540BE400uLL && *(_QWORD *)(a1 + 376) >= 0x2540BE400uLL )
        goto LABEL_33;
    }
    else if ( v24 == 1 )
    {
LABEL_33:
      *(_BYTE *)(a2 + 198) = 1;
    }
  }
}
