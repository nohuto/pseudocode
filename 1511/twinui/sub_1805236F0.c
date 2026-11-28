/*
 * XREFs of sub_1805236F0 @ 0x1805236F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805236F0(__int64 a1)
{
  unsigned int v1; // ebp

  v1 = *(_DWORD *)(a1 + 124);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), v1);
    *(_DWORD *)(a1 + 124) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 88));
  sub_1800CA7D0((__int64 *)(a1 + 96));
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 112));
  return 0LL;
}
