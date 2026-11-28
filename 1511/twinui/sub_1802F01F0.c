/*
 * XREFs of sub_1802F01F0 @ 0x1802F01F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ECEA8 @ 0x1802ECEA8 (sub_1802ECEA8.c)
 */

__int64 __fastcall sub_1802F01F0(__int64 a1, __int64 a2, char a3)
{
  unsigned int v4; // esi
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v8 = 0LL;
  v6 = sub_1802ECEA8((_QWORD *)(a1 + 72), &v8);
  if ( v6 >= 0 )
  {
    LOBYTE(v4) = a3 != 0;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, a2, v4);
  }
  sub_180008184(&v8);
  return (unsigned int)v6;
}
