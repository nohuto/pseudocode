/*
 * XREFs of sub_180307660 @ 0x180307660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180307FAC @ 0x180307FAC (sub_180307FAC.c)
 *     sub_1803083D8 @ 0x1803083D8 (sub_1803083D8.c)
 *     sub_180308514 @ 0x180308514 (sub_180308514.c)
 */

__int64 __fastcall sub_180307660(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int64 i; // rdi
  DirectUI::Element *v9; // rcx
  _BYTE v11[24]; // [rsp+20h] [rbp-38h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
  v5 = sub_1803083D8(v4, a2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), v11);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)sub_1802CCBAC((__int64)v11, (__int64)&rpkey) )
    {
      v7 = sub_180308514(v6, a2);
    }
    else
    {
      if ( !(unsigned int)sub_1802CCBAC((__int64)v11, (__int64)&xmmword_18063D268) )
        goto LABEL_8;
      v7 = sub_180307FAC(a1, a2);
    }
    v5 = v7;
LABEL_8:
    if ( v5 >= 0 )
      return (unsigned int)v5;
  }
  for ( i = 0LL; i < a2[1]; ++i )
  {
    v9 = *(DirectUI::Element **)(*a2 + 8 * i);
    if ( v9 )
      DirectUI::Element::Destroy(v9, 1);
  }
  return (unsigned int)v5;
}
