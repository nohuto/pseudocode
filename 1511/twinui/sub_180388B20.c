/*
 * XREFs of sub_180388B20 @ 0x180388B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388D90 @ 0x180388D90 (sub_180388D90.c)
 *     sub_180388DF0 @ 0x180388DF0 (sub_180388DF0.c)
 *     sub_18038D138 @ 0x18038D138 (sub_18038D138.c)
 */

__int64 __fastcall sub_180388B20(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // r10
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = sub_180388DF0();
  if ( v2 >= 0 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v2 = sub_18038D138(&v8);
    if ( v2 >= 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      v5 = sub_180388D90(v3, 0LL, 6LL);
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, int, int))(v6 + 56))(
             v4,
             v8,
             &unk_1806BD8C8,
             6LL,
             v5,
             2);
    }
    sub_180008184(&v8);
  }
  return (unsigned int)v2;
}
