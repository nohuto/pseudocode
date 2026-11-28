/*
 * XREFs of Fl6tpMapNonUnicastAddress @ 0x1C01A73B0
 * Callers:
 *     Fl6tMapAddress @ 0x1C01A7260 (Fl6tMapAddress.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall Fl6tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  size_t v5; // r8

  v3 = *(_DWORD *)(a3 + 1000) == 2;
  v5 = *(unsigned __int8 *)(a3 + 986);
  if ( v3 )
    memmove(a1, (const void *)(v5 + a3 + 1272), v5);
  else
    memset(a1, 0, v5);
  return 0LL;
}
