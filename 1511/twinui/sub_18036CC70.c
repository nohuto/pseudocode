/*
 * XREFs of sub_18036CC70 @ 0x18036CC70
 * Callers:
 *     sub_180366C00 @ 0x180366C00 (sub_180366C00.c)
 *     sub_1803675B4 @ 0x1803675B4 (sub_1803675B4.c)
 *     sub_18036AFE0 @ 0x18036AFE0 (sub_18036AFE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803678C0 @ 0x1803678C0 (sub_1803678C0.c)
 */

__int64 __fastcall sub_18036CC70(__int64 a1)
{
  unsigned __int32 v2; // edi
  RTL_SRWLOCK *v3; // rcx
  __int64 v4; // r14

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
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*(_QWORD *)(a1 + 8));
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    sub_1803678C0((_DWORD *)a1, 1);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
