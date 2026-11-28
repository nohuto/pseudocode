/*
 * XREFs of sub_180542EA8 @ 0x180542EA8
 * Callers:
 *     sub_18053DE68 @ 0x18053DE68 (sub_18053DE68.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 *     sub_1805436CC @ 0x1805436CC (sub_1805436CC.c)
 */

__int64 __fastcall sub_180542EA8(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // rax
  __int64 v4; // rdi
  PVOID *v5; // rcx
  _QWORD v7[40]; // [rsp+20h] [rbp-158h] BYREF

  v2 = 0;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x33u, (__int64)&stru_180626130);
  }
  v3 = sub_18053B148();
  sub_18010D3A4((__int64)v7, v3[1], (__int64)"MTCUISwitcherPressed");
  v7[0] = off_18069FA00;
  sub_1805436CC(v7);
  if ( !*(_BYTE *)(a1 + 192) )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
      if ( v2 >= 0 )
        goto LABEL_17;
    }
    else
    {
      v2 = -2147467261;
      v5 = (PVOID *)RequestContext;
      if ( RequestContext == &RequestContext )
        goto LABEL_17;
      if ( (*((_BYTE *)RequestContext + 28) & 1) == 0 || *((_BYTE *)RequestContext + 25) < 2u )
        goto LABEL_13;
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x34u, (__int64)&stru_180626130, -2147467261);
    }
    v5 = (PVOID *)RequestContext;
LABEL_13:
    if ( v5 != &RequestContext && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
      sub_1802235B4((__int64)v5[2], 0x35u, (__int64)&stru_180626130, v2);
  }
LABEL_17:
  sub_18010D850((__int64)v7, v2);
  v7[0] = off_18069FA00;
  sub_18010D270((__int64)v7);
  sub_18010D448((__int64)v7);
  return (unsigned int)v2;
}
