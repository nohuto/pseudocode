/*
 * XREFs of ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18000E96C
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000C1BC (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::Verify(
        ARI::DependencyMiniRepository::_TOC *this,
        unsigned int a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // edx

  if ( a2 >= 0xC && *(_DWORD *)this == 943935316 && *((_DWORD *)this + 1) <= a2 )
  {
    v3 = *((unsigned int *)this + 2);
    if ( *((_DWORD *)this + 1) == 8 * v3 + 12 && (unsigned int)(v3 - 1) <= 0x1FFF )
    {
      v4 = 0;
      if ( !(_DWORD)v3 )
        return 0LL;
      v5 = *((_DWORD *)this + 4);
      while ( (*((_DWORD *)this + 4) & 3) == 0 && v5 <= a2 && (!v4 || v5 > *((_DWORD *)this + 2)) )
      {
        if ( ++v4 >= (unsigned int)v3 )
          return 0LL;
      }
    }
  }
  return 2147958101LL;
}
