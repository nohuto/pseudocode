/*
 * XREFs of sub_180208B94 @ 0x180208B94
 * Callers:
 *     sub_18020CB5C @ 0x18020CB5C (sub_18020CB5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180208B94(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  if ( a2 )
  {
    sub_180008184(a1);
    v4 = (**a2)(a2, &unk_1806AAD30, a1);
    if ( v4 < 0 )
    {
      sub_180214728(retaddr, 71LL, "shell\\inc\\wil\\wrlhelpers.h", (unsigned int)v4);
      __debugbreak();
    }
  }
  return a1;
}
