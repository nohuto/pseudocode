/*
 * XREFs of sub_180058B7C @ 0x180058B7C
 * Callers:
 *     sub_180058EC0 @ 0x180058EC0 (sub_180058EC0.c)
 * Callees:
 *     sub_180051A30 @ 0x180051A30 (sub_180051A30.c)
 *     sub_180058630 @ 0x180058630 (sub_180058630.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

__int64 __fastcall sub_180058B7C(__int64 a1)
{
  __int64 (*v2)(); // rsi
  __int64 v3; // rax
  int v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = *(__int64 (**)())(***(_QWORD ***)(a1 + 8) + 8LL);
    if ( v2 == sub_180051A30 )
      v3 = sub_180051A30();
    else
      v3 = ((__int64 (__fastcall *)(_QWORD))v2)(**(_QWORD **)(a1 + 8));
    v4 = sub_180058630(**(_QWORD **)a1, v3, **(_DWORD **)(a1 + 16), *(_QWORD *)(a1 + 24));
    if ( v4 < 0 )
    {
      sub_180214728(retaddr, 242LL, "shell\\twinui\\splashscreen\\splashscreendui.cpp", (unsigned int)v4);
      JUMPOUT(0x1801CF216LL);
    }
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
