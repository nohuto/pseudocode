/*
 * XREFs of sub_1803E7C80 @ 0x1803E7C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E79F0 @ 0x1803E79F0 (sub_1803E79F0.c)
 */

__int64 __fastcall sub_1803E7C80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v7; // esi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v9 = 0LL;
  sub_180008184(&v9);
  if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &unk_1805F6EC8, &v9) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
  v7 = sub_1803E79F0((RTL_SRWLOCK *)(a1 - 8), (void (__fastcall *)(__int64, __int64, __int64))sub_18016C890, a2, a3);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
  sub_180008184(&v9);
  return v7;
}
