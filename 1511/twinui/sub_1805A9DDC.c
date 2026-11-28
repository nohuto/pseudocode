/*
 * XREFs of sub_1805A9DDC @ 0x1805A9DDC
 * Callers:
 *     sub_1805A9CD0 @ 0x1805A9CD0 (sub_1805A9CD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AB0BC @ 0x1805AB0BC (sub_1805AB0BC.c)
 */

bool __fastcall sub_1805A9DDC(__int64 a1, unsigned int a2)
{
  int v4; // eax
  int *v5; // rcx
  unsigned int v6; // eax
  unsigned __int64 v7; // rcx
  bool v8; // bl
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(***(_QWORD ***)(a1 + 8) + 120LL))(
         **(_QWORD **)(a1 + 8),
         a2,
         &v10);
  v5 = *(int **)a1;
  **(_DWORD **)a1 = v4;
  if ( **(int **)a1 >= 0 )
  {
    v6 = sub_1805AB0BC(v5, v10);
    if ( v6 < 0xF )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * v6);
    v7 = (*(int (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)(a1 + 32) + 440LL))(**(_QWORD **)(a1 + 32), a2);
    if ( v7 < 5 )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v7);
  }
  v8 = **(_DWORD **)a1 >= 0;
  sub_180008184(&v10);
  return v8;
}
