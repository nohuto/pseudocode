/*
 * XREFs of sub_18044C570 @ 0x18044C570
 * Callers:
 *     sub_18044B6B0 @ 0x18044B6B0 (sub_18044B6B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044C948 @ 0x18044C948 (sub_18044C948.c)
 *     sub_18044CFD0 @ 0x18044CFD0 (sub_18044CFD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044C570(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  sub_180008184(&v11);
  v6 = sub_18044CFD0(a1 + 16, &v11);
  if ( v6 >= 0 )
  {
    v9 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 56LL))(v11, &v9);
    if ( v6 >= 0 )
    {
      if ( v9 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v11 + 48LL))(v11, 0LL, &v10);
        if ( v6 >= 0 )
          v6 = sub_18044C948(v7, a2, v10, a3, -2LL);
      }
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v6;
}
