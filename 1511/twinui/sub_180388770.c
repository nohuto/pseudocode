/*
 * XREFs of sub_180388770 @ 0x180388770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388D90 @ 0x180388D90 (sub_180388D90.c)
 *     sub_180388DF0 @ 0x180388DF0 (sub_180388DF0.c)
 *     sub_18038B234 @ 0x18038B234 (sub_18038B234.c)
 */

__int64 __fastcall sub_180388770(__int64 a1, __int64 a2, int a3, int a4, int a5, char a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // r10
  __int64 v16[3]; // [rsp+30h] [rbp-18h] BYREF

  v10 = sub_180388DF0();
  if ( v10 >= 0 )
  {
    v16[0] = 0LL;
    sub_180008184(v16);
    v10 = sub_18038B234(a2, a3, a4, a5, a6, (__int64)v16);
    if ( v10 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 16);
      v13 = sub_180388D90(v11, a2, 4LL);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, int, int))(v14 + 56))(
              v12,
              v16[0],
              &unk_1806BD8C8,
              a2 + 4,
              v13,
              6);
    }
    sub_180008184(v16);
  }
  return (unsigned int)v10;
}
