/*
 * XREFs of ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x1801E54AC
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1801E50F4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18007D748 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1801E5320 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1801E53B4 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchStripToRootA(char *a1, unsigned __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rax
  LPSTR v6; // r14
  unsigned __int64 v7; // rax
  LPSTR v8; // rbx
  char *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 - 1 <= 0x7FFF )
  {
    v4 = PathCchSkipRootA(a1, (const char **)&v10);
    if ( v4 < 0 )
      goto LABEL_25;
    if ( v10 >= &a1[a2] )
      v4 = -2147024809;
    if ( v4 < 0 )
      goto LABEL_25;
    if ( *v10 )
    {
      *v10 = 0;
      v7 = -1LL;
      do
        ++v7;
      while ( a1[v7] );
      if ( v7 < a2 )
      {
        if ( v7 )
        {
          v8 = CharPrevA(a1, &a1[v7]);
          if ( *v8 == 92 && !(unsigned int)PathCchIsRootA((BYTE *)a1) )
            *v8 = 0;
        }
      }
    }
    else
    {
      v5 = -1LL;
      do
        ++v5;
      while ( a1[v5] );
      if ( v5 >= a2 )
      {
        v4 = -2147024809;
        goto LABEL_24;
      }
      v4 = 1;
      if ( !v5 || (v6 = CharPrevA(a1, &a1[v5]), *v6 != 92) || (unsigned int)PathCchIsRootA((BYTE *)a1) )
      {
LABEL_24:
        if ( v4 >= 0 )
          return (unsigned int)v4;
LABEL_25:
        StringCchCopyA(a1, a2, &byte_18054E737);
        return (unsigned int)v4;
      }
      *v6 = 0;
    }
    v4 = 0;
    goto LABEL_24;
  }
  return 2147942487LL;
}
