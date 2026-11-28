/*
 * XREFs of sub_18010C2C0 @ 0x18010C2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010C214 @ 0x18010C214 (sub_18010C214.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18010C2C0(__int64 a1, int a2, void *a3, unsigned __int16 a4)
{
  void *v4; // rcx
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v4 = (void *)(a1 - 56);
    if ( a3 == v4 )
    {
      v6 = sub_18010C214(v4, a4);
      if ( v6 < 0 )
        sub_180145174(
          retaddr,
          244LL,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (unsigned int)v6);
    }
  }
  return 0LL;
}
