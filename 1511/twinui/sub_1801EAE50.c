/*
 * XREFs of sub_1801EAE50 @ 0x1801EAE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EAE50(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  sub_180008184(&v3);
  if ( (int)sub_1800D330C((_QWORD *)(v1 + 88), (__int64)&stru_18061F8B0, &v3) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 296LL))(v3);
  return sub_180008184(&v3);
}
