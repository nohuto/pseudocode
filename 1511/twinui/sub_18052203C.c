/*
 * XREFs of sub_18052203C @ 0x18052203C
 * Callers:
 *     sub_180521C80 @ 0x180521C80 (sub_180521C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052279C @ 0x18052279C (sub_18052279C.c)
 *     sub_180522824 @ 0x180522824 (sub_180522824.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18052203C(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0LL;
  v8 = *(_QWORD *)(a1 + 24);
  sub_180008184(&v15);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 24LL))(
         v8,
         *(unsigned int *)(a1 + 16),
         &v15);
  if ( v9 >= 0 )
  {
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v15 + 40LL))(
        v15,
        a3,
        a4,
        *(unsigned int *)(a2 + 4),
        -2LL);
  }
  else
  {
    sub_180145174((int)retaddr, 146, (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp", v9);
  }
  v10 = *(_DWORD *)(a1 + 16);
  v11 = sub_18052279C();
  if ( sub_1800C8618(v11) )
  {
    sub_18052279C();
    sub_180522824(v12, v10);
  }
  *(_DWORD *)(a1 + 16) = 0;
  return sub_180008184(&v15);
}
