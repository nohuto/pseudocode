/*
 * XREFs of sub_18052EE94 @ 0x18052EE94
 * Callers:
 *     sub_180531C80 @ 0x180531C80 (sub_180531C80.c)
 * Callees:
 *     sub_18003A544 @ 0x18003A544 (sub_18003A544.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052F14C @ 0x18052F14C (sub_18052F14C.c)
 */

__int64 __fastcall sub_18052EE94(int a1, __int64 a2, char a3, __int64 *a4)
{
  _QWORD *v6; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // ebp
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v6 = sub_18003A544(&v15, a4);
  v10 = sub_18052F14C(a1, v7, v8, v9, a3, (__int64)v6);
  v11 = *a4;
  v12 = v10;
  if ( *a4 )
  {
    *a4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v12;
}
