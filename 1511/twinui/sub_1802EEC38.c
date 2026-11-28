/*
 * XREFs of sub_1802EEC38 @ 0x1802EEC38
 * Callers:
 *     sub_1802F1750 @ 0x1802F1750 (sub_1802F1750.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED2D0 @ 0x1802ED2D0 (sub_1802ED2D0.c)
 *     sub_1802EED50 @ 0x1802EED50 (sub_1802EED50.c)
 *     sub_1802EED98 @ 0x1802EED98 (sub_1802EED98.c)
 *     sub_1802F5BCC @ 0x1802F5BCC (sub_1802F5BCC.c)
 *     sub_1802F7120 @ 0x1802F7120 (sub_1802F7120.c)
 */

__int64 __fastcall sub_1802EEC38(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  sub_180008184((__int64 *)(a1 + 88));
  v4 = sub_1802F5BCC(a1, a1 + 88);
  if ( v4 >= 0 )
  {
    v5 = a1 ? a1 + 24 : 0;
    sub_1802EED50(a1 + 104);
    v4 = sub_1802F7120(a1, v5, *(_QWORD *)(a1 + 96), a2, a1 + 104);
    if ( v4 >= 0 )
    {
      v10 = *(_QWORD *)(a1 + 96);
      v11 = *(_QWORD *)(a1 + 104);
      v6 = sub_1802ED2D0(&v12, &v11, &v10);
      v7 = 0LL;
      if ( &v10 != v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v8 = *(_QWORD *)(a1 + 120);
      *(_QWORD *)(a1 + 120) = v7;
      v10 = v8;
      sub_1802EED98(&v10);
      sub_1802EED98(&v12);
      if ( *(_QWORD *)(a1 + 120) )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 64LL))(
               *(_QWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 120));
        if ( v4 >= 0 )
          sub_1800CE5C0((__int64 *)(a1 + 128), a2);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v4;
}
