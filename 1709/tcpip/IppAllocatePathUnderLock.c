/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C00976B4
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppPathRandomizeIdentifiers @ 0x1C00BBA94 (IppPathRandomizeIdentifiers.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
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
  __int64 v12; // r8
  char *v13; // r14
  unsigned __int64 v14; // kr00_8
  __int64 v15; // rdx
  bool v16; // zf
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  _DWORD *v20; // rdi
  int v21; // eax
  __int64 v22; // rcx
  _DWORD *v23; // rdi
  __int64 v24; // r10
  int v25; // r11d
  unsigned __int64 v26; // kr08_8
  __int64 v27; // rdx
  unsigned __int64 v28; // rdi
  __int64 v29; // rbx
  _DWORD *v30; // rax
  __int64 v31; // rax
  bool v32; // cl
  unsigned int v33; // eax
  int v34; // esi
  unsigned int v35; // ecx
  unsigned int v36; // edx
  int v37; // eax
  __int64 v38; // rdx
  unsigned int v40; // edi
  int v41; // esi
  int v42; // eax
  unsigned int v43; // edi
  int v44; // esi
  unsigned int v45; // ecx
  __int64 v46; // rax
  int v47; // ecx
  __int16 v48[8]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v49; // [rsp+70h] [rbp+8h] BYREF

  v11 = (char *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 18096LL));
  v13 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0x100uLL);
    *((_DWORD *)v13 + 34) = 1;
    _InterlockedAdd((volatile signed __int32 *)v13 + 34, 1u);
    v14 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v13 + 33) = 1634758729;
    *(_QWORD *)v13 = a4;
    v15 = (v14 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v49 = 0;
    *((_QWORD *)v13 + 2) = v13 + 256;
    v48[0] = 0;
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
      v40 = 4;
      if ( (_WORD)v18 != 2 )
        v40 = 16;
      v41 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v17, v40, v40);
      v42 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v40, 0LL);
      v43 = 2 * v40;
      v44 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v49, 2LL, v43) ^ v42 ^ v41;
      v19 = v44 ^ RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v48, 2LL, v43 + 2);
    }
    *((_DWORD *)v13 + 3) = v19;
    memmove(*((void **)v13 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v20 = *(_DWORD **)(a4 + 8);
    v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v20 + 40LL) + 168LL))(*((_QWORD *)v13 + 2));
    v22 = v21 & 0xF;
    if ( (unsigned int)v22 <= 1 )
    {
      v23 = v20 + 2;
    }
    else if ( (unsigned int)v22 < 0xE )
    {
      v23 = &v20[v22 + 192];
    }
    else
    {
      v23 = *(_DWORD **)v20;
    }
    *((_DWORD *)v13 + 2) = (v21 << 28) | *v23 & 0xFFFFFFF;
    InitializeSListHead((PSLIST_HEADER)v13 + 3);
    InitializeSListHead((PSLIST_HEADER)v13 + 4);
    v24 = a5;
    *((_DWORD *)v13 + 10) = a2;
    v25 = 1701736521;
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
    *((_DWORD *)v13 + 38) = 0;
    *((_DWORD *)v13 + 8) = v28 - 1;
    *((_DWORD *)v13 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 23);
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 20);
    v13[128] = 1;
    IppPathRandomizeIdentifiers(v13, a1);
    v29 = a6;
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    v30 = (_DWORD *)*((_QWORD *)v13 + 27);
    if ( v30 == (_DWORD *)v29 )
    {
      if ( v29 )
        IppDereferenceRoute(v29);
    }
    else
    {
      if ( v30 )
      {
        v45 = *((_DWORD *)v13 + 52);
        if ( v45 )
        {
          if ( !v13[128] )
          {
            if ( !v30[29] && v45 > v30[30] )
            {
              --v30[33];
              ++*(_DWORD *)(*((_QWORD *)v13 + 27) + 128LL);
            }
            v13[128] = 1;
          }
          v46 = *((_QWORD *)v13 + 27);
          v13[129] = 0;
          --*(_DWORD *)(v46 + 124);
        }
        IppDereferenceRoute(*((_QWORD *)v13 + 27));
      }
      *((_QWORD *)v13 + 27) = v29;
      if ( v29 && *((_DWORD *)v13 + 52) )
        ++*(_DWORD *)(v29 + 124);
      v31 = *((_QWORD *)v13 + 27);
      v32 = 0;
      if ( v31 )
        v32 = *(_QWORD *)(v31 + 144) == 0LL;
      v13[41] = (4 * v32) | v13[41] & 0xFB;
    }
    v33 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v13 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 104),
      v33 | 0x80000000LL,
      0LL);
    v34 = 8;
    if ( *(_DWORD *)(a1 + 1188) > (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168)) )
          break;
        --v34;
        if ( *(_DWORD *)(a1 + 1188) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
          break;
      }
      while ( v34 );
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
    v35 = *(_DWORD *)(a1 + 1188);
    if ( *(_DWORD *)(a1 + 1108) >= 0x1388u )
      *(_DWORD *)(a1 + 1124) |= 1u;
    v36 = *(_DWORD *)(a1 + 1100);
    if ( v35 >= 2 * v36 || (*(_DWORD *)(a1 + 1124) & 1) != 0 )
      v37 = 2;
    else
      v37 = v35 >= v36;
    if ( *(_DWORD *)(a1 + 1196) || v37 == 2 )
    {
      v38 = (unsigned int)(v28 + 1);
      if ( (_DWORD)v28 == -1 )
        v38 = 1LL;
    }
    else if ( v37 == 1 )
    {
      v38 = (unsigned int)(v28 + 60);
      if ( (_DWORD)v28 != -60 )
        goto LABEL_68;
      v38 = 1LL;
    }
    else
    {
      v38 = 0LL;
    }
    if ( !(_DWORD)v38 )
      return v13;
LABEL_68:
    v47 = *(_DWORD *)(a1 + 1088);
    if ( !v47 || (int)v38 - v47 < 0 )
    {
      *(_DWORD *)(a1 + 1088) = v38;
      IppTimerUpdateNextExpirationTick((unsigned int)v28, v38);
    }
    return v13;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"path (IPNG)");
  return 0LL;
}
