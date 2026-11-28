/*
 * XREFs of ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x1800C3FEC
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800C3A68 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathStripToRootA @ 0x1800C5560 (PathStripToRootA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006232C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800C3DA8 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800C3EF4 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchStripToRootA(char *a1, unsigned __int64 a2)
{
  int v4; // ebx
  unsigned __int64 *v5; // r9
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || a2 - 1 > 0x7FFF )
    return 2147942487LL;
  v4 = PathCchSkipRootA(a1, (const char **)&v7);
  if ( v4 < 0 )
    goto LABEL_11;
  if ( v7 >= &a1[a2] )
    v4 = -2147024809;
  if ( v4 < 0
    || (*v7
      ? (*v7 = 0, PathCchRemoveBackslashExA((BYTE *)a1, a2, 0LL, v5), v4 = 0)
      : (v4 = PathCchRemoveBackslashExA((BYTE *)a1, a2, 0LL, v5)),
        v4 < 0) )
  {
LABEL_11:
    StringCchCopyA(a1, a2, byte_18016DA9A);
  }
  return (unsigned int)v4;
}
