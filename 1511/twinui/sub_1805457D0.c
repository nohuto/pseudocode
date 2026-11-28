/*
 * XREFs of sub_1805457D0 @ 0x1805457D0
 * Callers:
 *     sub_180542E10 @ 0x180542E10 (sub_180542E10.c)
 *     sub_180543028 @ 0x180543028 (sub_180543028.c)
 *     sub_1805430C4 @ 0x1805430C4 (sub_1805430C4.c)
 *     sub_1805432C0 @ 0x1805432C0 (sub_1805432C0.c)
 *     sub_1805447A0 @ 0x1805447A0 (sub_1805447A0.c)
 *     sub_180545068 @ 0x180545068 (sub_180545068.c)
 *     sub_180545C20 @ 0x180545C20 (sub_180545C20.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_1805457D0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  int v4; // ebx
  _BYTE v6[4]; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+24h] [rbp-44h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( !v2 )
  {
    v4 = -2147467261;
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 24LL))(v2, v6);
  if ( v4 >= 0 )
  {
    if ( (v6[0] & 1) != 0 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 5u )
      {
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xDu, (__int64)&stru_180626130, v7);
      }
      *a2 = v7;
    }
    else
    {
      v4 = -2147467259;
    }
LABEL_11:
    if ( v4 >= 0 )
      return (unsigned int)v4;
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xEu, (__int64)&stru_180626130, v4);
  }
  return (unsigned int)v4;
}
