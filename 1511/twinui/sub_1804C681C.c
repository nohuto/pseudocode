/*
 * XREFs of sub_1804C681C @ 0x1804C681C
 * Callers:
 *     sub_1804C69F0 @ 0x1804C69F0 (sub_1804C69F0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C4C18 @ 0x1804C4C18 (sub_1804C4C18.c)
 *     sub_1804C50F8 @ 0x1804C50F8 (sub_1804C50F8.c)
 *     sub_1804C67A0 @ 0x1804C67A0 (sub_1804C67A0.c)
 *     sub_1804C72D0 @ 0x1804C72D0 (sub_1804C72D0.c)
 */

char __fastcall sub_1804C681C(__int64 a1, int a2, unsigned int a3)
{
  char v6; // di
  PVOID *v7; // rcx
  int v8; // edx
  int v9; // eax
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+8h] BYREF

  v6 = 1;
  sub_1800C6098(a1 + 96, (__int64)&v11);
  v7 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804C72D0(*((_QWORD *)RequestContext + 12), *(_QWORD *)(a1 + 72), a2, a3);
    v7 = (PVOID *)RequestContext;
  }
  if ( a3 <= 1 && a2 == 2 )
  {
    if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      sub_18021D04C((__int64)v7[12], 0xEu, (__int64)&stru_1806D2328);
    v8 = 3;
LABEL_32:
    sub_1804C4C18(a1, v8);
    goto LABEL_44;
  }
  if ( a3 == 2 )
  {
    if ( a2 == 1 )
    {
      if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        sub_18021D04C((__int64)v7[12], 0xFu, (__int64)&stru_1806D2328);
      v8 = 1;
      goto LABEL_32;
    }
    if ( a2 == 3 )
    {
      if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        sub_18021D04C((__int64)v7[12], 0x10u, (__int64)&stru_1806D2328);
      v8 = 5;
      goto LABEL_32;
    }
  }
  else if ( a3 > 1 )
  {
    goto LABEL_33;
  }
  if ( !a2 )
  {
    if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      sub_18021D04C((__int64)v7[12], 0x11u, (__int64)&stru_1806D2328);
    v8 = 4;
    goto LABEL_32;
  }
LABEL_33:
  if ( a3 <= 2 )
  {
    if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 2u )
      sub_18021D04C((__int64)v7[12], 0x13u, (__int64)&stru_1806D2328);
    v6 = 0;
  }
  else
  {
    if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      sub_18021D04C((__int64)v7[12], 0x12u, (__int64)&stru_1806D2328);
    v9 = sub_1804C50F8(a3);
    sub_1804C67A0(a1, v9);
  }
LABEL_44:
  sub_18014542C(&v11);
  return v6;
}
