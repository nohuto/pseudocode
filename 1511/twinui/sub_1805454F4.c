/*
 * XREFs of sub_1805454F4 @ 0x1805454F4
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180545C20 @ 0x180545C20 (sub_180545C20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E628 @ 0x18053E628 (sub_18053E628.c)
 *     sub_1805465E4 @ 0x1805465E4 (sub_1805465E4.c)
 */

__int64 __fastcall sub_1805454F4(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rsi
  __int64 v4; // r8
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 192) )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 32), &v6);
      if ( v1 < 0 )
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 28) & 1) != 0
          && *((_BYTE *)RequestContext + 25) >= 2u )
        {
          sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x32u, (__int64)&stru_180626130, v1);
        }
      }
      else
      {
        sub_18053E628(*(_QWORD *)(a1 + 16), v6 > 1);
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 28) & 1) != 0
          && *((_BYTE *)RequestContext + 25) >= 5u )
        {
          sub_1805465E4(*((_QWORD *)RequestContext + 2), 49LL, v4, v6);
        }
      }
    }
  }
  return (unsigned int)v1;
}
