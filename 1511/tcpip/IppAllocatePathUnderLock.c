/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C0079D08
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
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
  unsigned __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // r8
  unsigned int v31; // r15d
  __int64 v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // rdx
  __int16 v35; // bx
  __int64 v36; // rbx
  __int64 v37; // rax
  unsigned int v38; // eax
  int v39; // r15d
  unsigned int v40; // ecx
  int v41; // eax
  unsigned int v42; // edx
  int v43; // ecx
  unsigned int v45; // ebx
  int v46; // edi
  int v47; // eax
  unsigned int v48; // ebx
  int v49; // edi
  __int16 v50[36]; // [rsp+30h] [rbp-48h] BYREF
  int v51; // [rsp+80h] [rbp+8h] BYREF
  int v52; // [rsp+88h] [rbp+10h]

  v52 = a2;
  v10 = (char *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 18056LL));
  v13 = v10;
  if ( v10 )
  {
    memset(v10, 0, 0xF0uLL);
    *((_DWORD *)v13 + 36) = 1;
    _InterlockedAdd((volatile signed __int32 *)v13 + 36, 1u);
    v14 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v13 + 35) = 1634758729;
    *(_QWORD *)v13 = a4;
    v15 = (v14 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    LOWORD(v51) = 0;
    *((_QWORD *)v13 + 2) = v13 + 240;
    v50[0] = 0;
    v16 = IpRssUseLocalHashContext == 0;
    *((_DWORD *)v13 + 37) = (v15 + ((v14 / 0x2710 - v15) >> 1)) >> 8;
    v17 = **(_QWORD **)(a4 + 16);
    v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 120) + 28LL);
    if ( v16 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, const void *, _QWORD, _WORD))IpRssHash)(v18, v17, a3, 0LL, 0);
    }
    else
    {
      v45 = 16;
      if ( (_WORD)v18 == 2 )
        v45 = 4;
      v46 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v17, v45, v45);
      v47 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v45, 0LL);
      v48 = 2 * v45;
      v49 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v51, 2LL, v48) ^ v47 ^ v46;
      v19 = v49 ^ RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v50, 2LL, v48 + 2);
    }
    *((_DWORD *)v13 + 3) = v19;
    memmove(*((void **)v13 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL));
    v20 = *(_DWORD **)(a4 + 8);
    v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v20 + 120LL) + 168LL))(*((_QWORD *)v13 + 2));
    v22 = v51 & 0xFFFFFFF | (v21 << 28);
    if ( v22 >> 28 <= 1 )
    {
      v23 = v20[2];
    }
    else if ( v22 >> 28 < 0xE )
    {
      v23 = v20[(v22 >> 28) + 190] & 0xFFFFFFF;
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
    *((_DWORD *)v13 + 10) = v52;
    v26 = MEMORY[0xFFFFF78000000008];
    *((_QWORD *)v13 + 29) = v24;
    v27 = (v26 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v28 = (v27 + ((v26 / 0x2710 - v27) >> 1)) >> 8;
    *((_DWORD *)v13 + 38) = v28 - 2;
    if ( *(_DWORD *)v24 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v24 + 32), 1LL);
    }
    else if ( *(_DWORD *)v24 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v24 + 4), 1u);
    }
    if ( *(_DWORD *)v24 == v25 )
      *((_DWORD *)v13 + 39) = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 84LL);
    else
      *((_DWORD *)v13 + 39) = 1500;
    *((_DWORD *)v13 + 6) = a7;
    *((_DWORD *)v13 + 8) = v28 - 1;
    *((_DWORD *)v13 + 40) = 0;
    *((_DWORD *)v13 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 24);
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 21);
    v29 = *((_DWORD *)v13 + 3);
    v13[136] = 1;
    *((_DWORD *)v13 + 41) = *(_DWORD *)&IpFragmentIdSecretTable ^ v29;
    v30 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL);
    v31 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL) >> 1;
    v32 = **(_QWORD **)(*(_QWORD *)v13 + 16LL);
    if ( IpRssUseLocalHashContext )
      v33 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v32, v30, 0LL);
    else
      v33 = (*((__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))IpRssHash + 2))(0LL, v32, v30, 0LL);
    v34 = *((_QWORD *)v13 + 2);
    if ( IpRssUseLocalHashContext )
      v35 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v34, v31, 0LL) ^ v33;
    else
      v35 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))IpRssHash + 2))(v33, v34, v31, 0LL);
    *((_WORD *)v13 + 69) = (word_1C01BB0AC ^ v35) & 0x1FFF;
    v36 = a6;
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    v37 = *((_QWORD *)v13 + 28);
    if ( v37 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v37 + 116));
      IppDereferenceRoute(*((_QWORD *)v13 + 28));
    }
    *((_QWORD *)v13 + 28) = v36;
    if ( v36 )
      _InterlockedAdd((volatile signed __int32 *)(v36 + 116), 1u);
    v38 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v13 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 112),
      v38 | 0x80000000LL,
      0LL);
    v39 = 8;
    if ( *(_DWORD *)(a1 + 1188) > (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168)) )
          break;
        --v39;
        if ( *(_DWORD *)(a1 + 1188) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
          break;
      }
      while ( v39 );
    }
    if ( *(_DWORD *)(a1 + 1100) == (_DWORD)v28 )
    {
      ++*(_DWORD *)(a1 + 1104);
    }
    else
    {
      *(_DWORD *)(a1 + 1104) = 1;
      *(_DWORD *)(a1 + 1100) = v28;
    }
    v40 = *(_DWORD *)(a1 + 1188);
    if ( *(_DWORD *)(a1 + 1104) >= 0x1388u )
      *(_DWORD *)(a1 + 1120) |= 1u;
    if ( v40 >= IppMaxPaths || (*(_DWORD *)(a1 + 1120) & 1) != 0 )
      v41 = 2;
    else
      v41 = v40 >= IppPathSetGcThreshold;
    if ( *(_DWORD *)(a1 + 1196) || v41 == 2 )
    {
      v42 = v28 + 1;
      if ( (_DWORD)v28 == -1 )
        v42 = 1;
    }
    else if ( v41 == 1 )
    {
      v42 = v28 + 120;
      if ( (_DWORD)v28 == -120 )
        v42 = 1;
    }
    else
    {
      v42 = 0;
    }
    v43 = *(_DWORD *)(a1 + 1088);
    if ( v42 && (!v43 || (int)(v42 - v43) < 0) )
    {
      *(_DWORD *)(a1 + 1088) = v42;
      IppTimerUpdateNextExpirationTick(v28, v42);
    }
    return v13;
  }
  else
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v11, &TCPIP_MEMORY_FAILURES, v12, L"path (IPNG)");
    return 0LL;
  }
}
