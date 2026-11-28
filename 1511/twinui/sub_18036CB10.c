/*
 * XREFs of sub_18036CB10 @ 0x18036CB10
 * Callers:
 *     sub_180366A08 @ 0x180366A08 (sub_180366A08.c)
 *     sub_180367474 @ 0x180367474 (sub_180367474.c)
 *     sub_18036AB60 @ 0x18036AB60 (sub_18036AB60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180367800 @ 0x180367800 (sub_180367800.c)
 *     sub_18036C910 @ 0x18036C910 (sub_18036C910.c)
 */

__int64 __fastcall sub_18036CB10(__int64 a1)
{
  unsigned __int32 v2; // edi
  RTL_SRWLOCK *v3; // rcx
  volatile signed __int32 *v4; // rcx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 28));
  if ( v2 )
  {
    v3 = *(RTL_SRWLOCK **)(a1 + 8);
    if ( v3 )
    {
      if ( v2 == 1 )
        ReleaseSRWLockShared(v3 + 15);
    }
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( v2 )
  {
    v4 = *(volatile signed __int32 **)(a1 + 8);
    if ( v4 )
      sub_18036C910(v4);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    sub_180367800((_DWORD *)a1, 1);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
