/*
 * XREFs of sub_1805CC2BC @ 0x1805CC2BC
 * Callers:
 *     sub_1805CC01C @ 0x1805CC01C (sub_1805CC01C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CBF00 @ 0x1805CBF00 (sub_1805CBF00.c)
 *     sub_1805CC354 @ 0x1805CC354 (sub_1805CC354.c)
 */

__int64 __fastcall sub_1805CC2BC(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        struct DirectUI::Element *a4)
{
  struct DirectUI::Element *v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  if ( (**a2)(a2, &stru_1806D09D0, &v11) < 0 )
    v8 = sub_1805CBF00(v7, v11, a4);
  else
    v8 = sub_1805CC354(v7, v11, a3, a4);
  v9 = v8;
  sub_180008184(&v11);
  return v9;
}
