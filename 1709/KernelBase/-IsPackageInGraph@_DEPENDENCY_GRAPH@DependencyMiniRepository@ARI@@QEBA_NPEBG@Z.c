/*
 * XREFs of ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800CFFDC
 * Callers:
 *     RefreshPackageInfo @ 0x1800D0810 (RefreshPackageInfo.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800526F4 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 */

char __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  _DWORD *v5; // rdx
  __int64 v6; // r8
  const WCHAR *FullName; // rax
  int v8; // r10d

  v2 = 0;
  if ( !*((_DWORD *)this + 3) )
    return 0;
  while ( 1 )
  {
    v5 = (_DWORD *)((char *)this + 16);
    if ( v2 )
    {
      v6 = v2;
      do
      {
        v5 = (_DWORD *)((char *)v5 + *v5 + ((*v5 & 3) != 0 ? 4 - (*v5 & 3u) : 0));
        --v6;
      }
      while ( v6 );
    }
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v5 + 2));
    if ( CompareStringOrdinal(FullName, v8 - 1, a2, -1, 1) == 2 )
      break;
    if ( ++v2 >= *((_DWORD *)this + 3) )
      return 0;
  }
  return 1;
}
