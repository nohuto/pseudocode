/*
 * XREFs of sub_180288780 @ 0x180288780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180287F94 @ 0x180287F94 (sub_180287F94.c)
 *     sub_1802886A8 @ 0x1802886A8 (sub_1802886A8.c)
 *     sub_1802892B0 @ 0x1802892B0 (sub_1802892B0.c)
 */

void __fastcall sub_180288780(__int64 a1, volatile signed __int32 *a2)
{
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( sub_1802886A8(a1, a2) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(*(_QWORD *)(a1 + 24));
      if ( v3 < 0 )
        sub_180145174((int)retaddr, 92, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v3);
    }
    else if ( (unsigned __int8)sub_1802892B0(a1) )
    {
      sub_180287F94(a1);
    }
  }
  *(_BYTE *)(a1 + 48) = 1;
}
