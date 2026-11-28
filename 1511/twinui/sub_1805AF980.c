/*
 * XREFs of sub_1805AF980 @ 0x1805AF980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805AF980(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v1 + 88LL))(*(_QWORD *)(a1 + 64), 1LL);
    *(_DWORD *)(a1 + 296) = 0;
  }
  sub_180008184((__int64 *)(a1 + 72));
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), 0LL);
}
