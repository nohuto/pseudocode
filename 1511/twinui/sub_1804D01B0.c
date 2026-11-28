/*
 * XREFs of sub_1804D01B0 @ 0x1804D01B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_1804D0F70 @ 0x1804D0F70 (sub_1804D0F70.c)
 *     sub_1804D0FC4 @ 0x1804D0FC4 (sub_1804D0FC4.c)
 */

__int64 __fastcall sub_1804D01B0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 64, (__int64)&v7);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229E90(*((_QWORD *)RequestContext + 12), 0x12u, &stru_1806D2718, a2);
  }
  v4 = 0;
  if ( *(_QWORD *)(a1 + 176) == a2 )
  {
    sub_1804D0FC4(a1);
    *(_QWORD *)(a1 + 176) = 0LL;
    sub_1804D0F70(a1);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 64LL))(*(_QWORD *)(a1 + 112));
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 104LL))(*(_QWORD *)(a1 + 112));
    v4 = v5;
    if ( v5 < 0
      && RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x13u, (__int64)&stru_1806D2718, v5);
    }
  }
  sub_18014542C(&v7);
  return v4;
}
