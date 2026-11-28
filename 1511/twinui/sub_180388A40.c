/*
 * XREFs of sub_180388A40 @ 0x180388A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388D90 @ 0x180388D90 (sub_180388D90.c)
 *     sub_180388DF0 @ 0x180388DF0 (sub_180388DF0.c)
 *     sub_18038BD28 @ 0x18038BD28 (sub_18038BD28.c)
 */

__int64 __fastcall sub_180388A40(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // r9
  __int64 v17[3]; // [rsp+30h] [rbp-18h] BYREF

  v11 = sub_180388DF0();
  if ( v11 >= 0 )
  {
    v17[0] = 0LL;
    sub_180008184(v17);
    v11 = sub_18038BD28(a3, a5, a6, a4, a7, (__int64)v17);
    if ( v11 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 16);
      v14 = sub_180388D90(v12, a2, 0LL);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, int))(v15 + 24))(
              v13,
              v17[0],
              &unk_1806BD8C8,
              a2,
              v14);
    }
    sub_180008184(v17);
  }
  return (unsigned int)v11;
}
