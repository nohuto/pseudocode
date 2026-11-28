/*
 * XREFs of sub_1804CFED0 @ 0x1804CFED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_1804D00BC @ 0x1804D00BC (sub_1804D00BC.c)
 *     sub_1804D0F70 @ 0x1804D0F70 (sub_1804D0F70.c)
 *     sub_1804D0FC4 @ 0x1804D0FC4 (sub_1804D0FC4.c)
 */

__int64 __fastcall sub_1804CFED0(__int64 a1, __int64 a2)
{
  PVOID *v4; // rcx
  __int64 v5; // rax
  int v6; // ebp
  int v7; // eax
  __int64 v8; // rdi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+58h] [rbp+10h] BYREF

  sub_1800C6098(a1 + 64, (__int64)&v11);
  v4 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229E90(*((_QWORD *)RequestContext + 12), 0xFu, &stru_1806D2718, a2);
    v4 = (PVOID *)RequestContext;
  }
  v5 = *(_QWORD *)(a1 + 176);
  if ( a2 == v5 )
  {
    v6 = -2147483634;
  }
  else
  {
    if ( v5 )
    {
      if ( v4 != &RequestContext && (*((_BYTE *)v4 + 108) & 2) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        sub_18021D04C((__int64)v4[12], 0x10u, (__int64)&stru_1806D2718);
      sub_1804D0FC4(a1);
      sub_1804D0F70(a1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 104LL))(*(_QWORD *)(a1 + 112));
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 96LL))(*(_QWORD *)(a1 + 112));
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x11u, (__int64)&stru_1806D2718, v7);
      }
    }
    else
    {
      v10 = 0LL;
      v8 = *(_QWORD *)(a1 + 112);
      *(_QWORD *)(a1 + 176) = a2;
      sub_180008184(&v10);
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v10);
      if ( v10 )
      {
        sub_1804D0FC4(a1);
        sub_180008184((__int64 *)(a1 + 184));
        v6 = sub_1804D00BC(v10, *(_QWORD *)(a1 + 176), a1 + 184);
      }
      if ( v6 < 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 104LL))(*(_QWORD *)(a1 + 112));
      sub_180008184(&v10);
    }
    if ( v6 < 0 )
    {
      *(_QWORD *)(a1 + 176) = 0LL;
      sub_1804D0FC4(a1);
    }
  }
  sub_18014542C(&v11);
  return (unsigned int)v6;
}
