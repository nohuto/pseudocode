/*
 * XREFs of sub_180252A4C @ 0x180252A4C
 * Callers:
 *     sub_180240210 @ 0x180240210 (sub_180240210.c)
 *     sub_1802409E0 @ 0x1802409E0 (sub_1802409E0.c)
 *     sub_180240D10 @ 0x180240D10 (sub_180240D10.c)
 *     sub_180243540 @ 0x180243540 (sub_180243540.c)
 *     sub_1802437E0 @ 0x1802437E0 (sub_1802437E0.c)
 *     sub_180243CE0 @ 0x180243CE0 (sub_180243CE0.c)
 *     sub_180243E90 @ 0x180243E90 (sub_180243E90.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802529AC @ 0x1802529AC (sub_1802529AC.c)
 */

__int64 __fastcall sub_180252A4C(__int64 *a1, char a2, PWSTR *a3, PWSTR *a4)
{
  int v8; // ebx
  void *v9; // rdx
  PWSTR v10; // rax
  PWSTR v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  *a4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_1800C57DC((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v8 = sub_1802529AC(a1, (__int64)&unk_1806B3658, &v12);
  if ( v8 >= 0 )
  {
    v9 = &unk_1806B3640;
    if ( !a2 )
      v9 = &unk_1806B3628;
    v8 = sub_1802529AC(a1, (__int64)v9, a4);
    if ( v8 >= 0 )
    {
      v10 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a3 = v10;
    }
  }
  sub_1800C57DC((__int64)&v12);
  return (unsigned int)v8;
}
