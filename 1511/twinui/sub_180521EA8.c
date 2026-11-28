/*
 * XREFs of sub_180521EA8 @ 0x180521EA8
 * Callers:
 *     sub_180521C80 @ 0x180521C80 (sub_180521C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180521EA8(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  sub_180008184(&v6);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 24LL))(
         v2,
         *(unsigned int *)(a1 + 16),
         &v6);
  if ( v3 >= 0 )
  {
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  }
  else
  {
    sub_180145174((int)retaddr, 159, (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp", v3);
  }
  return sub_180008184(&v6);
}
