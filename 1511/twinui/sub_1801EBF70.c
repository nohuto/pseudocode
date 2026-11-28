/*
 * XREFs of sub_1801EBF70 @ 0x1801EBF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EBF70(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  sub_180008184(&v5);
  v2 = sub_1800D330C((_QWORD *)(a1 + 80), (__int64)&stru_18061F1E0, &v5);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    sub_180008184(&v4);
    v2 = sub_1800D330C((_QWORD *)(a1 + 88), (__int64)&stru_18061F8B0, &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 296LL))(v4);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 104) + 112LL))(*(_QWORD *)(a1 + 104), 1LL);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
      }
    }
    sub_180008184(&v4);
  }
  sub_180008184(&v5);
  return (unsigned int)v2;
}
