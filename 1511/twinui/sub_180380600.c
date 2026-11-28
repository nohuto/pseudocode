/*
 * XREFs of sub_180380600 @ 0x180380600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

__int64 __fastcall sub_180380600(__int64 a1, char a2)
{
  __int64 v4; // rsi
  __int64 v5; // rsi

  sub_1801E312C(a1 + 88);
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180008184((__int64 *)(a1 + 48));
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_180008184((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
