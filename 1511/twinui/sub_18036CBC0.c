/*
 * XREFs of sub_18036CBC0 @ 0x18036CBC0
 * Callers:
 *     sub_180366A7C @ 0x180366A7C (sub_180366A7C.c)
 *     sub_180367474 @ 0x180367474 (sub_180367474.c)
 *     sub_18036AB60 @ 0x18036AB60 (sub_18036AB60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180367800 @ 0x180367800 (sub_180367800.c)
 *     sub_18036C910 @ 0x18036C910 (sub_18036C910.c)
 *     sub_18036CF80 @ 0x18036CF80 (sub_18036CF80.c)
 */

__int64 __fastcall sub_18036CBC0(__int64 a1)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rcx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 28));
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
    {
      if ( v2 == 1 )
        sub_18036CF80(v3 + 16);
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
