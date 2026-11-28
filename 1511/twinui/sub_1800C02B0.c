/*
 * XREFs of sub_1800C02B0 @ 0x1800C02B0
 * Callers:
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_1800BA798 @ 0x1800BA798 (sub_1800BA798.c)
 * Callees:
 *     sub_1800BDA60 @ 0x1800BDA60 (sub_1800BDA60.c)
 *     sub_1800BF500 @ 0x1800BF500 (sub_1800BF500.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C02B0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v7)(__int64, __int64); // rsi
  __int64 v8; // rdi
  bool (__fastcall *v9)(__int64, __int64, __int64); // rsi
  bool v10; // al
  RTL_SRWLOCK *v11; // rcx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL);
  if ( v7 == sub_1800BF500 )
    sub_1800BF500(v3, (__int64)&SRWLock);
  else
    v7(*(_QWORD *)(a1 + 48), (__int64)&SRWLock);
  v8 = *(_QWORD *)(a1 + 40);
  v9 = *(bool (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL);
  if ( v9 == sub_1800BDA60 )
    v10 = sub_1800BDA60(v8, a2, a1);
  else
    v10 = v9(*(_QWORD *)(a1 + 40), a2, a1);
  v11 = SRWLock;
  *a3 = v10;
  if ( v11 )
    ReleaseSRWLockShared(v11);
  return 0LL;
}
