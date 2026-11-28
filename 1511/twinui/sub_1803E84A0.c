/*
 * XREFs of sub_1803E84A0 @ 0x1803E84A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E79F0 @ 0x1803E79F0 (sub_1803E79F0.c)
 */

__int64 __fastcall sub_1803E84A0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  __int64 v5; // rdi
  unsigned int v6; // esi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = sub_1803E79F0((RTL_SRWLOCK *)(a1 - 8), (void (__fastcall *)(__int64, __int64, __int64))sub_180166880, a2, a3);
  v8 = 0LL;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = v4;
  sub_180008184(&v8);
  if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &unk_1805F6EC8, &v8) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
  sub_180008184(&v8);
  return v6;
}
