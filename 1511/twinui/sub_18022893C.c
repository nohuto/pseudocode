/*
 * XREFs of sub_18022893C @ 0x18022893C
 * Callers:
 *     sub_180227BB0 @ 0x180227BB0 (sub_180227BB0.c)
 *     sub_180228B2C @ 0x180228B2C (sub_180228B2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 */

__int64 __fastcall sub_18022893C(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 *v4; // rbp
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h]

  v7 = 0LL;
  v2 = -2147023728;
  v3 = _InterlockedExchange64((volatile __int64 *)(a1 + 192), 0LL);
  if ( v3 )
  {
    v4 = (__int64 *)(a1 + 184);
    if ( *(_QWORD *)(a1 + 184) )
    {
      v6 = 0LL;
      sub_180008184(&v6);
      v2 = sub_1800D330C(v4, (__int64)&stru_180620110, &v6);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, v3);
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 188) & 1) != 0
        && *((_BYTE *)RequestContext + 185) >= 4u )
      {
        sub_180229F70(*((_QWORD *)RequestContext + 22), 27LL, &MessageGuid, a1, v2);
      }
      sub_180008184(v4);
      sub_180008184(&v6);
    }
  }
  return (unsigned int)v2;
}
