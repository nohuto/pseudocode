/*
 * XREFs of sub_1804D1D24 @ 0x1804D1D24
 * Callers:
 *     sub_1804D1A9C @ 0x1804D1A9C (sub_1804D1A9C.c)
 *     sub_1804D22D0 @ 0x1804D22D0 (sub_1804D22D0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804D18E0 @ 0x1804D18E0 (sub_1804D18E0.c)
 *     sub_1804D1A0C @ 0x1804D1A0C (sub_1804D1A0C.c)
 *     sub_1804D2A68 @ 0x1804D2A68 (sub_1804D2A68.c)
 */

void __fastcall sub_1804D1D24(__int64 a1, const WCHAR *a2, int a3)
{
  int v6; // eax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rsi
  PVOID *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 56, (__int64)&v11);
  v6 = sub_1804D1A0C(a1, a2);
  v9 = v6;
  if ( v6 != -1 )
  {
    v10 = (PVOID *)RequestContext;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1804D2A68(*((_QWORD *)RequestContext + 12), v7, v8, (_DWORD)a2, v6, a3);
      v10 = (PVOID *)RequestContext;
    }
    if ( a3 == 2 )
    {
      if ( v10 != &RequestContext && (*((_BYTE *)v10 + 108) & 2) != 0 && *((_BYTE *)v10 + 105) >= 4u )
      {
        sub_18021D04C((__int64)v10[12], 0x23u, (__int64)&stru_1806D2728);
        v10 = (PVOID *)RequestContext;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 128) + 24 * v9) )
      {
        if ( v10 != &RequestContext && (*((_BYTE *)v10 + 108) & 2) != 0 && *((_BYTE *)v10 + 105) >= 4u )
          sub_18021D04C((__int64)v10[12], 0x24u, (__int64)&stru_1806D2728);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 24LL))(
          *(_QWORD *)(a1 + 96),
          *(_QWORD *)(*(_QWORD *)(a1 + 128) + 24 * v9));
        *(_BYTE *)(*(_QWORD *)(a1 + 128) + 24 * v9 + 17) = 1;
      }
    }
    else if ( v10 != &RequestContext && (*((_BYTE *)v10 + 108) & 2) != 0 && *((_BYTE *)v10 + 105) >= 4u )
    {
      sub_18021D04C((__int64)v10[12], 0x25u, (__int64)&stru_1806D2728);
    }
  }
  sub_1804D18E0(a1);
  sub_18014542C(&v11);
}
