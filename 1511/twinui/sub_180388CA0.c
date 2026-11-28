/*
 * XREFs of sub_180388CA0 @ 0x180388CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388D90 @ 0x180388D90 (sub_180388D90.c)
 *     sub_180388DF0 @ 0x180388DF0 (sub_180388DF0.c)
 *     sub_18038DA9C @ 0x18038DA9C (sub_18038DA9C.c)
 */

__int64 __fastcall sub_180388CA0(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // r10
  __int64 v16[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = sub_180388DF0();
  if ( v9 >= 0 )
  {
    v16[0] = 0LL;
    sub_180008184(v16);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 72LL))(a4);
    v9 = sub_18038DA9C(a2, a3, a5, v10, (__int64)v16);
    if ( v9 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 16);
      v13 = sub_180388D90(v11, a4, 3LL);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, int, int))(v14 + 56))(
             v12,
             v16[0],
             &unk_1806BD8C8,
             a4 + 3,
             v13,
             6);
    }
    sub_180008184(v16);
  }
  return (unsigned int)v9;
}
