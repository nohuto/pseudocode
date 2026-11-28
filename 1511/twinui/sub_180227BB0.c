/*
 * XREFs of sub_180227BB0 @ 0x180227BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022893C @ 0x18022893C (sub_18022893C.c)
 *     sub_180228BC8 @ 0x180228BC8 (sub_180228BC8.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_180229FBC @ 0x180229FBC (sub_180229FBC.c)
 */

__int64 __fastcall sub_180227BB0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v4; // esi
  signed __int32 v7; // eax
  signed __int32 v8; // ebp
  __int64 v9; // rdi
  _BYTE v11[8]; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+48h] [rbp-40h]

  v3 = 0;
  v4 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659200);
  if ( v4 )
  {
    if ( v4 == 1 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 104), 1u);
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v11);
    if ( v3 >= 0 && (v11[0] & 2) != 0 && v12 == 5 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 104), 2u);
  }
  v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 128, 3);
  v8 = v7;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_180229FBC(*((_QWORD *)RequestContext + 22), a2, a3, a1 - 96, v4, v7, v3);
  }
  if ( v8 == 3 )
  {
    v9 = a1 - 96;
    if ( (int)sub_18022893C(v9) >= 0 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 188) & 1) != 0
        && *((_BYTE *)RequestContext + 185) >= 4u )
      {
        sub_180229E90(*((_QWORD *)RequestContext + 22), 24LL, &MessageGuid, v9);
      }
      sub_180228BC8(v9);
    }
  }
  return (unsigned int)v3;
}
