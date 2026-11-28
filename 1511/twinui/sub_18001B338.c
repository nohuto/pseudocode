/*
 * XREFs of sub_18001B338 @ 0x18001B338
 * Callers:
 *     sub_180008A34 @ 0x180008A34 (sub_180008A34.c)
 *     sub_18001B300 @ 0x18001B300 (sub_18001B300.c)
 *     sub_1800DA734 @ 0x1800DA734 (sub_1800DA734.c)
 * Callees:
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

bool sub_18001B338()
{
  char v0; // bl
  int v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int CallbackContext; // [rsp+30h] [rbp+8h] BYREF

  v0 = 1;
  v1 = sub_1801319D0(&CallbackContext);
  if ( v1 >= 0 )
    return CallbackContext != 1;
  sub_180145174(retaddr, 89LL, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v1);
  return v0;
}
