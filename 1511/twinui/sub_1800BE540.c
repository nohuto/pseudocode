/*
 * XREFs of sub_1800BE540 @ 0x1800BE540
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_1800BF500 @ 0x1800BF500 (sub_1800BF500.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BE540(__int64 a1, _QWORD *a2)
{
  void (__fastcall *v4)(_QWORD, PSRWLOCK *); // rdi
  __int64 v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 96) + 24LL);
  if ( (char *)v4 == (char *)sub_1800BF500 )
    sub_1800BF500(*(_QWORD *)(a1 + 96), &SRWLock);
  else
    v4(*(_QWORD *)(a1 + 96), &SRWLock);
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(a1 + 104));
  v6 = SRWLock;
  *a2 = *(_QWORD *)(a1 + 104);
  if ( v6 )
    ReleaseSRWLockShared(v6);
  return 0LL;
}
