/*
 * XREFs of sub_1803AA7B0 @ 0x1803AA7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803AA7B0(__int64 a1)
{
  __int64 v1; // r14

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v1 + 40LL))(*(_QWORD *)(a1 + 48), a1 + 16);
    sub_180008184((__int64 *)(a1 + 48));
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  return 0LL;
}
