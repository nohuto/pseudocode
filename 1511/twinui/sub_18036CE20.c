/*
 * XREFs of sub_18036CE20 @ 0x18036CE20
 * Callers:
 *     sub_180366CE8 @ 0x180366CE8 (sub_180366CE8.c)
 *     sub_18036766C @ 0x18036766C (sub_18036766C.c)
 *     sub_18036B380 @ 0x18036B380 (sub_18036B380.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180367940 @ 0x180367940 (sub_180367940.c)
 *     sub_1803684F0 @ 0x1803684F0 (sub_1803684F0.c)
 *     sub_18036C910 @ 0x18036C910 (sub_18036C910.c)
 */

__int64 __fastcall sub_18036CE20(__int64 a1)
{
  unsigned __int32 v2; // edi
  volatile signed __int32 *v3; // rcx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 44));
  if ( v2 && *(_QWORD *)(a1 + 24) && v2 == 1 )
    sub_1803684F0(a1);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  if ( v2 )
  {
    v3 = *(volatile signed __int32 **)(a1 + 24);
    if ( v3 )
      sub_18036C910(v3);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    sub_180367940((_DWORD *)a1, 1);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
