/*
 * XREFs of sub_180388BD0 @ 0x180388BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388D90 @ 0x180388D90 (sub_180388D90.c)
 *     sub_180388DF0 @ 0x180388DF0 (sub_180388DF0.c)
 *     sub_18038CF7C @ 0x18038CF7C (sub_18038CF7C.c)
 */

__int64 __fastcall sub_180388BD0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // r10
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = sub_180388DF0();
  if ( v8 >= 0 )
  {
    v14[0] = 0LL;
    v8 = sub_18038CF7C(a4, a2, a3, v14);
    if ( v8 >= 0 )
    {
      v10 = *(_QWORD *)(a1 + 16);
      v11 = sub_180388D90(v9, 0LL, 5LL);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, int, int))(v12 + 56))(
             v10,
             v14[0],
             &unk_1806BD8C8,
             5LL,
             v11,
             2);
    }
    sub_180008184(v14);
  }
  return (unsigned int)v8;
}
