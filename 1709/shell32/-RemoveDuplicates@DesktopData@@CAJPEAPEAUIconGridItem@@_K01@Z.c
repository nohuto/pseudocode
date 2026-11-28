/*
 * XREFs of ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x180102FFC
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180102D8C (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopData::RemoveDuplicates(
        struct IconGridItem **a1,
        unsigned __int64 a2,
        struct IconGridItem **a3,
        unsigned __int64 a4)
{
  unsigned __int64 i; // rdi
  __int64 v9; // rbx
  struct IconGridItem *v10; // rdx

  for ( i = 0LL; i < a2; ++i )
  {
    v9 = 0LL;
    if ( a4 )
    {
      while ( 1 )
      {
        v10 = a3[v9];
        if ( v10 )
        {
          if ( !lstrcmpW(*((LPCWSTR *)a1[i] + 2), *((LPCWSTR *)v10 + 2)) )
            break;
        }
        if ( ++v9 >= a4 )
          goto LABEL_6;
      }
      a3[v9] = 0LL;
    }
LABEL_6:
    ;
  }
  return 0LL;
}
