/*
 * XREFs of sub_1802A44E4 @ 0x1802A44E4
 * Callers:
 *     sub_1802A49D0 @ 0x1802A49D0 (sub_1802A49D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall sub_1802A44E4(__int64 a1)
{
  _UNKNOWN **result; // rax
  int v3; // eax
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v6 = 0LL;
    v3 = sub_180140B50((_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL), &v6);
    if ( v3 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, *(_QWORD *)(a1 + 32));
      if ( v4 < 0 )
        sub_180145174((int)retaddr, 384, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v4);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
    else
    {
      sub_180145174((int)retaddr, 382, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v3);
    }
    return (_UNKNOWN **)sub_180008184(&v6);
  }
  return result;
}
