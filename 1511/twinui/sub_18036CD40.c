/*
 * XREFs of sub_18036CD40 @ 0x18036CD40
 * Callers:
 *     sub_180366C74 @ 0x180366C74 (sub_180366C74.c)
 *     sub_1803675B4 @ 0x1803675B4 (sub_1803675B4.c)
 *     sub_18036AFE0 @ 0x18036AFE0 (sub_18036AFE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803678C0 @ 0x1803678C0 (sub_1803678C0.c)
 */

__int64 __fastcall sub_18036CD40(__int64 a1)
{
  unsigned __int32 v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rdi

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 28));
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
    {
      if ( v2 == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 16) + 32LL))(v3 + 16);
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
