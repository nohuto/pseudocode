/*
 * XREFs of ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800B1298
 * Callers:
 *     PathFindExtensionA @ 0x1800556D0 (PathFindExtensionA.c)
 *     PathRemoveExtensionA @ 0x1800B29F0 (PathRemoveExtensionA.c)
 * Callees:
 *     CharNextA @ 0x180034BE0 (CharNextA.c)
 */

__int64 __fastcall PathCchFindExtensionA(CHAR *a1, __int64 a2, CHAR **a3)
{
  const char *v4; // rbx
  const char *v5; // rdi
  CHAR v6; // al
  __int64 result; // rax

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFF )
    return 2147942487LL;
  v4 = 0LL;
  v5 = &a1[a2];
  if ( a1 >= &a1[a2] )
    return 2147942487LL;
  while ( *a1 )
  {
    v6 = *a1;
    if ( *a1 == 32 )
      goto LABEL_8;
    if ( v6 == 46 )
    {
      v4 = a1;
      goto LABEL_9;
    }
    if ( v6 == 92 )
LABEL_8:
      v4 = 0LL;
LABEL_9:
    a1 = CharNextA(a1);
    if ( a1 >= v5 )
      break;
  }
  if ( a1 >= v5 )
    return 2147942487LL;
  if ( v4 )
    a1 = (CHAR *)v4;
  result = 0LL;
  *a3 = a1;
  return result;
}
