/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C001AD64
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     IppPathGenerateFragmentIdBase @ 0x1C0160C60 (IppPathGenerateFragmentIdBase.c)
 */

char *__fastcall IppAllocatePathUnderLock(
        __int64 a1,
        __int64 a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  char *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // rsi
  unsigned __int64 v14; // kr00_8
  __int64 v15; // rdx
  bool v16; // zf
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  _DWORD *v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  int v23; // ecx
  __int64 v24; // r10
  int v25; // r11d
  unsigned __int64 v26; // kr08_8
  __int64 v27; // rdx
  unsigned __int64 v28; // rbx
  __int64 v29; // rdi
  __int64 v30; // rax
  unsigned int v31; // eax
  int v32; // r15d
  unsigned int v33; // ecx
  unsigned int v34; // edx
  int v35; // eax
  __int64 v36; // rdx
  int v37; // ecx
  unsigned int v39; // ebx
  int v40; // edi
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // edi
  __int16 v44[36]; // [rsp+30h] [rbp-48h] BYREF
  int v45; // [rsp+80h] [rbp+8h] BYREF
  int v46; // [rsp+88h] [rbp+10h]

  v46 = a2;
  v10 = (char *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 18080LL), a2);
  v13 = v10;
  if ( v10 )
  {
    memset(v10, 0, 0xF0uLL);
    *((_DWORD *)v13 + 34) = 1;
    _InterlockedAdd((volatile signed __int32 *)v13 + 34, 1u);
    v14 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v13 + 33) = 1634758729;
    *(_QWORD *)v13 = a4;
    v15 = (v14 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    LOWORD(v45) = 0;
    *((_QWORD *)v13 + 2) = v13 + 240;
    v44[0] = 0;
    v16 = IpRssUseLocalHashContext == 0;
    *((_DWORD *)v13 + 35) = (v15 + ((v14 / 0x2710 - v15) >> 1)) >> 8;
    v17 = **(_QWORD **)(a4 + 16);
    v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL);
    if ( v16 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, const void *, _QWORD, _WORD))IpRssHash)(v18, v17, a3, 0LL, 0);
    }
    else
    {
      v39 = 16;
      if ( (_WORD)v18 == 2 )
        v39 = 4;
      v40 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v17, v39, v39);
      v41 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v39, 0LL);
      v42 = 2 * v39;
      v43 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v45, 2LL, v42) ^ v41 ^ v40;
      v19 = v43 ^ RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v44, 2LL, v42 + 2);
    }
    *((_DWORD *)v13 + 3) = v19;
    memmove(*((void **)v13 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v20 = *(_DWORD **)(a4 + 8);
    v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v20 + 40LL) + 168LL))(*((_QWORD *)v13 + 2));
    v22 = v45 & 0xFFFFFFF | (v21 << 28);
    if ( v22 >> 28 <= 1 )
    {
      v23 = v20[2];
    }
    else if ( v22 >> 28 < 0xE )
    {
      v23 = v20[(v22 >> 28) - 2 + 194] & 0xFFFFFFF;
    }
    else
    {
      v23 = **(_DWORD **)v20;
    }
    *((_DWORD *)v13 + 2) = v22 ^ (v22 ^ v23) & 0xFFFFFFF;
    InitializeSListHead((PSLIST_HEADER)v13 + 3);
    InitializeSListHead((PSLIST_HEADER)v13 + 4);
    v24 = a5;
    v25 = 1701736521;
    *((_DWORD *)v13 + 10) = v46;
    v26 = MEMORY[0xFFFFF78000000008];
    *((_QWORD *)v13 + 28) = v24;
    v27 = (v26 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v28 = (v27 + ((v26 / 0x2710 - v27) >> 1)) >> 8;
    *((_DWORD *)v13 + 36) = v28 - 2;
    if ( *(_DWORD *)v24 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v24 + 32), 1LL);
    }
    else if ( *(_DWORD *)v24 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v24 + 4), 1u);
    }
    if ( *(_DWORD *)v24 == v25 )
      *((_DWORD *)v13 + 37) = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 84LL);
    else
      *((_DWORD *)v13 + 37) = 1500;
    *((_DWORD *)v13 + 6) = a7;
    *((_DWORD *)v13 + 8) = v28 - 1;
    *((_DWORD *)v13 + 38) = 0;
    *((_DWORD *)v13 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 23);
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 20);
    v13[128] = 1;
    IppPathGenerateFragmentIdBase(v13, a1);
    v29 = a6;
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    v30 = *((_QWORD *)v13 + 27);
    if ( v30 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v30 + 116));
      IppDereferenceRoute(*((_QWORD *)v13 + 27));
    }
    *((_QWORD *)v13 + 27) = v29;
    if ( v29 )
      _InterlockedAdd((volatile signed __int32 *)(v29 + 116), 1u);
    v31 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v13 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 104),
      v31 | 0x80000000LL,
      0LL);
    v32 = 8;
    if ( *(_DWORD *)(a1 + 1188) > (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168)) )
          break;
        --v32;
        if ( *(_DWORD *)(a1 + 1188) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
          break;
      }
      while ( v32 );
    }
    if ( *(_DWORD *)(a1 + 1104) == (_DWORD)v28 )
    {
      ++*(_DWORD *)(a1 + 1108);
    }
    else
    {
      *(_DWORD *)(a1 + 1108) = 1;
      *(_DWORD *)(a1 + 1104) = v28;
    }
    v33 = *(_DWORD *)(a1 + 1188);
    if ( *(_DWORD *)(a1 + 1108) >= 0x1388u )
      *(_DWORD *)(a1 + 1124) |= 1u;
    v34 = *(_DWORD *)(a1 + 1100);
    if ( v33 >= 2 * v34 || (*(_DWORD *)(a1 + 1124) & 1) != 0 )
      v35 = 2;
    else
      v35 = v33 >= v34;
    if ( *(_DWORD *)(a1 + 1196) || v35 == 2 )
    {
      v36 = (unsigned int)(v28 + 1);
      if ( (_DWORD)v28 == -1 )
        v36 = 1LL;
    }
    else if ( v35 == 1 )
    {
      v36 = (unsigned int)(v28 + 60);
      if ( (_DWORD)v28 == -60 )
        v36 = 1LL;
    }
    else
    {
      v36 = 0LL;
    }
    v37 = *(_DWORD *)(a1 + 1088);
    if ( (_DWORD)v36 && (!v37 || (int)v36 - v37 < 0) )
    {
      *(_DWORD *)(a1 + 1088) = v36;
      IppTimerUpdateNextExpirationTick((unsigned int)v28, v36);
    }
    return v13;
  }
  else
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v11, &TCPIP_MEMORY_FAILURES, v12, L"path (IPNG)");
    return 0LL;
  }
}
