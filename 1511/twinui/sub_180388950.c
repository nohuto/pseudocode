/*
 * XREFs of sub_180388950 @ 0x180388950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388D90 @ 0x180388D90 (sub_180388D90.c)
 *     sub_180388DF0 @ 0x180388DF0 (sub_180388DF0.c)
 *     sub_18038C98C @ 0x18038C98C (sub_18038C98C.c)
 */

__int64 __fastcall sub_180388950(__int64 a1, int a2, int a3, int a4, int a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // r10
  __int64 *v15; // [rsp+28h] [rbp-30h]
  __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v9 = sub_180388DF0();
  if ( v9 >= 0 )
  {
    v16[0] = 0LL;
    v15 = v16;
    v9 = sub_18038C98C(a4, a2, a3, a5);
    if ( v9 >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      v12 = sub_180388D90(v10, 0LL, 3LL);
      LODWORD(v15) = 2;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, int, __int64 *))(v13 + 56))(
             v11,
             v16[0],
             &unk_1806BD8C8,
             3LL,
             v12,
             v15);
      if ( v9 >= 0 && (unsigned int)(a5 - 1) <= 1 )
        ++*(_DWORD *)(a1 + 24);
    }
    sub_180008184(v16);
  }
  return (unsigned int)v9;
}
