/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C0074FD8
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppPathRandomizeIdentifiers @ 0x1C00C0E24 (IppPathRandomizeIdentifiers.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

char *__fastcall IppAllocatePathUnderLock(
        __int64 a1,
        int a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  char *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // r14
  unsigned __int64 v15; // kr00_8
  __int64 v16; // rdx
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  _DWORD *v21; // rdi
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // ecx
  int v25; // ecx
  __int64 v26; // r10
  int v27; // r11d
  unsigned __int64 v28; // kr08_8
  __int64 v29; // rdx
  unsigned __int64 v30; // rdi
  _DWORD *v31; // rbx
  _DWORD *v32; // rax
  __int64 v33; // rcx
  bool v34; // cl
  unsigned int v35; // eax
  int v36; // esi
  unsigned int v37; // ecx
  unsigned int v38; // edx
  int v39; // eax
  unsigned int v40; // edx
  int v41; // ecx
  unsigned int v43; // edi
  int v44; // esi
  int v45; // eax
  unsigned int v46; // edi
  int v47; // esi
  unsigned int v48; // ecx
  __int64 v49; // rax
  __int16 v50[8]; // [rsp+30h] [rbp-38h] BYREF
  int v51; // [rsp+70h] [rbp+8h] BYREF

  v11 = (char *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 18104LL));
  v14 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0x100uLL);
    *((_DWORD *)v14 + 34) = 1;
    _InterlockedAdd((volatile signed __int32 *)v14 + 34, 1u);
    v15 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v14 + 33) = 1634758729;
    *(_QWORD *)v14 = a4;
    v16 = (v15 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    LOWORD(v51) = 0;
    *((_QWORD *)v14 + 2) = v14 + 256;
    v50[0] = 0;
    v17 = IpRssUseLocalHashContext == 0;
    *((_DWORD *)v14 + 35) = (v16 + ((v15 / 0x2710 - v16) >> 1)) >> 8;
    v18 = **(_QWORD **)(a4 + 16);
    v19 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL);
    if ( v17 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, const void *, _QWORD, _WORD))IpRssHash)(v19, v18, a3, 0LL, 0);
    }
    else
    {
      v43 = 4;
      if ( (_WORD)v19 != 2 )
        v43 = 16;
      v44 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v18, v43, v43);
      v45 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v43, 0LL);
      v46 = 2 * v43;
      v47 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v51, 2LL, v46) ^ v45 ^ v44;
      v20 = v47 ^ RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v50, 2LL, v46 + 2);
    }
    *((_DWORD *)v14 + 3) = v20;
    memmove(*((void **)v14 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v21 = *(_DWORD **)(a4 + 8);
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v21 + 40LL) + 168LL))(*((_QWORD *)v14 + 2));
    v23 = v51 & 0xFFFFFFF | (v22 << 28);
    v24 = v23 >> 28;
    if ( v23 >> 28 <= 1 )
    {
      v25 = v21[2];
    }
    else if ( v24 < 0xE )
    {
      v25 = v21[v24 - 2 + 194] & 0xFFFFFFF;
    }
    else
    {
      v25 = **(_DWORD **)v21;
    }
    *((_DWORD *)v14 + 2) = v23 ^ (v23 ^ v25) & 0xFFFFFFF;
    InitializeSListHead((PSLIST_HEADER)v14 + 3);
    InitializeSListHead((PSLIST_HEADER)v14 + 4);
    v26 = a5;
    *((_DWORD *)v14 + 10) = a2;
    v27 = 1701736521;
    v28 = MEMORY[0xFFFFF78000000008];
    *((_QWORD *)v14 + 28) = v26;
    v29 = (v28 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v30 = (v29 + ((v28 / 0x2710 - v29) >> 1)) >> 8;
    *((_DWORD *)v14 + 36) = v30 - 2;
    if ( *(_DWORD *)v26 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v26 + 32), 1LL);
    }
    else if ( *(_DWORD *)v26 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v26 + 4), 1u);
    }
    if ( *(_DWORD *)v26 == v27 )
      *((_DWORD *)v14 + 37) = *(_DWORD *)(*(_QWORD *)(v26 + 16) + 84LL);
    else
      *((_DWORD *)v14 + 37) = 1500;
    *((_DWORD *)v14 + 6) = a7;
    *((_DWORD *)v14 + 38) = 0;
    *((_DWORD *)v14 + 8) = v30 - 1;
    *((_DWORD *)v14 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v14 + 23);
    KeInitializeSpinLock((PKSPIN_LOCK)v14 + 20);
    v14[128] = 1;
    IppPathRandomizeIdentifiers(v14, a1);
    v31 = (_DWORD *)a6;
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    v32 = (_DWORD *)*((_QWORD *)v14 + 27);
    if ( v32 == v31 )
    {
      if ( v31 )
        IppDereferenceRoute(v31);
    }
    else
    {
      if ( v32 )
      {
        v48 = *((_DWORD *)v14 + 52);
        if ( v48 )
        {
          if ( !v14[128] )
          {
            if ( !v32[29] && v48 > v32[30] )
            {
              --v32[33];
              ++*(_DWORD *)(*((_QWORD *)v14 + 27) + 128LL);
            }
            v14[128] = 1;
          }
          v49 = *((_QWORD *)v14 + 27);
          v14[129] = 0;
          --*(_DWORD *)(v49 + 124);
        }
        IppDereferenceRoute(*((_QWORD *)v14 + 27));
      }
      *((_QWORD *)v14 + 27) = v31;
      if ( v31 && *((_DWORD *)v14 + 52) )
        ++v31[31];
      v33 = *((_QWORD *)v14 + 27);
      if ( v33 )
        v34 = *(_QWORD *)(v33 + 144) == 0LL;
      else
        v34 = 0;
      v14[41] ^= (v14[41] ^ (16 * v34)) & 0x10;
    }
    v35 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v14 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v14 + 104),
      v35 | 0x80000000LL,
      0LL);
    v36 = 8;
    if ( *(_DWORD *)(a1 + 1188) > (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168)) )
          break;
        --v36;
        if ( *(_DWORD *)(a1 + 1188) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
          break;
      }
      while ( v36 );
    }
    if ( *(_DWORD *)(a1 + 1104) == (_DWORD)v30 )
    {
      ++*(_DWORD *)(a1 + 1108);
    }
    else
    {
      *(_DWORD *)(a1 + 1108) = 1;
      *(_DWORD *)(a1 + 1104) = v30;
    }
    v37 = *(_DWORD *)(a1 + 1188);
    if ( *(_DWORD *)(a1 + 1108) >= 0x1388u )
      *(_DWORD *)(a1 + 1124) |= 1u;
    v38 = *(_DWORD *)(a1 + 1100);
    if ( v37 >= 2 * v38 || (*(_DWORD *)(a1 + 1124) & 1) != 0 )
      v39 = 2;
    else
      v39 = v37 >= v38;
    if ( *(_DWORD *)(a1 + 1196) || v39 == 2 )
    {
      v40 = v30 + 1;
      if ( (_DWORD)v30 == -1 )
        v40 = 1;
    }
    else if ( v39 == 1 )
    {
      v40 = v30 + 60;
      if ( (_DWORD)v30 == -60 )
        v40 = 1;
    }
    else
    {
      v40 = 0;
    }
    v41 = *(_DWORD *)(a1 + 1088);
    if ( v40 && (!v41 || (int)(v40 - v41) < 0) )
    {
      *(_DWORD *)(a1 + 1088) = v40;
      IppTimerUpdateNextExpirationTick(v30, v40);
    }
    return v14;
  }
  else
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v12, &TCPIP_MEMORY_FAILURES, v13, L"path (IPNG)");
    return 0LL;
  }
}
