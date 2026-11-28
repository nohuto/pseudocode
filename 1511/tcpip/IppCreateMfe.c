/*
 * XREFs of IppCreateMfe @ 0x1C0161CFC
 * Callers:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0161C2C (IppCreateAndInsertMfeUnderLock.c)
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

char *__fastcall IppCreateMfe(__int64 a1, const void *a2, const void *a3)
{
  size_t v6; // rbx
  char *PoolWithTag; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  char *v10; // rdi

  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(2 * v6 + 160), 0x666D5049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xA0uLL);
    *((_QWORD *)v10 + 3) = v10 + 160;
    *((_QWORD *)v10 + 4) = &v10[v6 + 160];
    memmove(v10 + 160, a2, v6);
    memmove(*((void **)v10 + 4), a3, v6);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_DWORD *)v10 + 23) = 0;
    *((_DWORD *)v10 + 15) = 0;
    *((_DWORD *)v10 + 28) = 0;
    *((_DWORD *)v10 + 34) = 0;
    *((_DWORD *)v10 + 14) = 0;
    *((_QWORD *)v10 + 6) = a1;
    *((_QWORD *)v10 + 1) = v10;
    *(_QWORD *)v10 = v10;
    *((_QWORD *)v10 + 13) = v10 + 96;
    *((_QWORD *)v10 + 12) = v10 + 96;
    *((_QWORD *)v10 + 15) = 0LL;
    *((_QWORD *)v10 + 16) = v10 + 120;
    *((_QWORD *)v10 + 8) = 0LL;
    *((_QWORD *)v10 + 9) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v10 + 64, 0LL, 0LL);
    return v10;
  }
  else
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v8, &TCPIP_MEMORY_FAILURES, v9, L"Mfe (IPNG)");
    return 0LL;
  }
}
