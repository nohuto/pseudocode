/*
 * XREFs of sub_180312CD0 @ 0x180312CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_18030A7D8 @ 0x18030A7D8 (sub_18030A7D8.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180316DC0 @ 0x180316DC0 (sub_180316DC0.c)
 *     sub_180326850 @ 0x180326850 (sub_180326850.c)
 */

__int64 __fastcall sub_180312CD0(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // rbx
  void (__fastcall ***v5)(_QWORD, void *, __int64); // rsi
  __int64 v6; // rbx
  int v7; // edx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdi
  bool v13; // zf
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 *v17; // [rsp+50h] [rbp+30h] BYREF
  void (__fastcall ***v18)(_QWORD, void *, __int64); // [rsp+58h] [rbp+38h] BYREF

  v18 = (void (__fastcall ***)(_QWORD, void *, __int64))a2;
  v2 = a1 - 8;
  sub_180316AB4(a1 - 8);
  sub_180316DC0(v2);
  sub_1800CE5C0((__int64 *)(a1 + 240), (__int64)v18);
  (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, void *, __int64)))(**(_QWORD **)(a1 + 184) + 64LL))(
    *(_QWORD *)(a1 + 184),
    v18);
  (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, void *, __int64)))(**(_QWORD **)(a1 + 192) + 64LL))(
    *(_QWORD *)(a1 + 192),
    v18);
  v4 = (__int64)v18;
  sub_1801EBE40((_QWORD *)(a1 + 712));
  sub_1801EBE40((_QWORD *)(a1 + 736));
  sub_1800CE5C0((__int64 *)(a1 + 768), v4);
  v5 = v18;
  sub_180008184((__int64 *)(a1 + 1232));
  (**v5)(v5, &unk_180621A98, a1 + 1232);
  if ( sub_18030546C(v2) )
  {
    v17 = (__int64 *)&v18;
    v6 = sub_18030546C(v2);
    v7 = 1;
    if ( *(_QWORD *)(v6 + 208) )
    {
      v8 = 0LL;
      do
      {
        if ( (unsigned int)v8 >= *(_DWORD *)(v6 + 196) )
          break;
        v9 = *(_QWORD *)(v6 + 208);
        if ( *(_DWORD *)(v9 + 24 * v8) == 1 )
          v7 = sub_18030A7D8(&v17, v9 + 8 + 24 * v8, (_QWORD *)(v9 + 16 + 24 * v8));
        v8 = (unsigned int)(v8 + 1);
      }
      while ( v7 );
    }
  }
  v10 = sub_180309E24(*(_QWORD *)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 232LL));
  v12 = v10;
  if ( v10 )
  {
    v13 = *(_QWORD *)(v10 + 208) == 0LL;
    v17 = (__int64 *)&v18;
    v11 = 1LL;
    if ( !v13 )
    {
      v14 = 0LL;
      do
      {
        if ( (unsigned int)v14 >= *(_DWORD *)(v12 + 196) )
          break;
        v15 = *(_QWORD *)(v12 + 208);
        if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
          v11 = (unsigned int)sub_18030A7D8(&v17, v15 + 8 + 24 * v14, (_QWORD *)(v15 + 16 + 24 * v14));
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (_DWORD)v11 );
    }
  }
  LOBYTE(v11) = 1;
  return sub_180326850(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 344LL, v11);
}
