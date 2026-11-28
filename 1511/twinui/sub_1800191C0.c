/*
 * XREFs of sub_1800191C0 @ 0x1800191C0
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 * Callees:
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

_QWORD *__fastcall sub_1800191C0(__int64 a1, _QWORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rdi
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int CallbackContext; // [rsp+40h] [rbp+18h] BYREF

  v5 = a4 + 4LL * a3;
  *a2 = qword_18075DB20[v5];
  v6 = sub_1801319D0(&CallbackContext);
  if ( v6 < 0 )
  {
    sub_180145174(retaddr, 387LL, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v6);
  }
  else if ( CallbackContext == 1 )
  {
    *a2 = qword_18075DCA0[v5];
  }
  return a2;
}
