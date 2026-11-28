/*
 * XREFs of sub_18034DF38 @ 0x18034DF38
 * Callers:
 *     sub_180317D04 @ 0x180317D04 (sub_180317D04.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18034DDD8 @ 0x18034DDD8 (sub_18034DDD8.c)
 *     sub_18034E060 @ 0x18034E060 (sub_18034E060.c)
 */

__int64 __fastcall sub_18034DF38(__int64 a1, __int64 *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v4 = sub_18034DDD8(&v8);
    if ( v4 >= 0 )
    {
      v5 = a1;
      v6 = v8;
      v4 = sub_18034E060(v8, v5);
      if ( v4 >= 0 )
      {
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        *a2 = v6;
        v4 = 0;
      }
    }
    sub_180008184(&v8);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
