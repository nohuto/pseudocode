/*
 * XREFs of sub_180382764 @ 0x180382764
 * Callers:
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180382764(__int64 a1, __int64 a2)
{
  char v3; // si
  unsigned int i; // ebp
  int v5; // r15d
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = a1;
  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v7) >= 0 )
  {
    for ( i = 0; i < (unsigned int)v7; ++i )
    {
      v8 = 0LL;
      sub_180008184(&v8);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, i, &v8);
      if ( v5 >= 0 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) )
      {
        v3 = 1;
        sub_180008184(&v8);
        return v3;
      }
      sub_180008184(&v8);
      if ( v5 < 0 )
        return v3;
    }
  }
  return v3;
}
