/*
 * XREFs of sub_180477EFC @ 0x180477EFC
 * Callers:
 *     sub_1804554A0 @ 0x1804554A0 (sub_1804554A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180476FD4 @ 0x180476FD4 (sub_180476FD4.c)
 *     sub_18047810C @ 0x18047810C (sub_18047810C.c)
 *     sub_180478720 @ 0x180478720 (sub_180478720.c)
 */

__int64 __fastcall sub_180477EFC(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a2 = 0LL;
  sub_180476FD4(&v8);
  v3 = v8;
  if ( v8 )
  {
    *a2 = 0LL;
    if ( sub_180095C50(&stru_180623158, &iid) )
    {
      *a2 = v3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      v4 = 0;
    }
    else
    {
      v4 = sub_18047810C(v3, v5, a2);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    }
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      sub_180478720(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
