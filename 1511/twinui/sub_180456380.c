/*
 * XREFs of sub_180456380 @ 0x180456380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_1804503BC @ 0x1804503BC (sub_1804503BC.c)
 *     sub_1804522E0 @ 0x1804522E0 (sub_1804522E0.c)
 *     sub_180459444 @ 0x180459444 (sub_180459444.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180456380(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // rdi
  unsigned int i; // r14d
  __int64 v9; // rdi
  __int64 v11[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+90h] [rbp+40h] BYREF
  __int64 v14; // [rsp+98h] [rbp+48h] BYREF

  v4 = sub_1804522E0((__int64)v11, a2, 0LL);
  if ( (int)sub_1804503BC((_QWORD *)(a1 + 1128), v5, v4, &v12) >= 0 )
    sub_180459444(a1 + 1128, v12);
  sub_1801E3DF0(v11);
  v6 = 0;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v13 = 0LL;
    v7 = *(_QWORD *)(a1 + 88);
    sub_180008184(&v13);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 72LL))(v7, a2, &v13) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 56LL))(v13, &v12);
      for ( i = 0; v6 >= 0; ++i )
      {
        if ( i >= (unsigned int)v12 )
          break;
        v14 = 0LL;
        v9 = v13;
        sub_180008184(&v14);
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, i, &v14);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), v14);
        sub_180008184(&v14);
      }
    }
    sub_180008184(&v13);
  }
  return (unsigned int)v6;
}
