/*
 * XREFs of sub_1805AF2A0 @ 0x1805AF2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ECEA8 @ 0x1802ECEA8 (sub_1802ECEA8.c)
 */

__int64 __fastcall sub_1805AF2A0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  unsigned int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 56);
  v3 = 0;
  if ( *v2 )
  {
    v6 = 0LL;
    sub_1802ECEA8(v2, &v6);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 128LL))(v6, a2);
    sub_180008184(&v6);
  }
  return v3;
}
