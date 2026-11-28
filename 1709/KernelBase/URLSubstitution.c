/*
 * XREFs of URLSubstitution @ 0x1800EB830
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall URLSubstitution(char *a1, char *a2, unsigned int a3)
{
  StringCchCopyW(a2, a3, a1);
  return 2147942414LL;
}
