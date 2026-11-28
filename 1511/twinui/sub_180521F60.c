/*
 * XREFs of sub_180521F60 @ 0x180521F60
 * Callers:
 *     sub_180521C80 @ 0x180521C80 (sub_180521C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180521F60(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rdi
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  v8 = *(_QWORD *)(a1 + 24);
  sub_180008184(&v12);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 24LL))(
         v8,
         *(unsigned int *)(a1 + 16),
         &v12);
  if ( v9 >= 0 )
  {
    if ( v12 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v12 + 32LL))(
        v12,
        a3,
        a4,
        *(unsigned int *)(a2 + 4),
        -2LL);
  }
  else
  {
    sub_180145174((int)retaddr, 133, (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp", v9);
  }
  return sub_180008184(&v12);
}
