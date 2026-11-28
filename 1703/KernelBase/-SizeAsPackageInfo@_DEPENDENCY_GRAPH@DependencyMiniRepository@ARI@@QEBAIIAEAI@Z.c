/*
 * XREFs of ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z @ 0x18001FF54
 * Callers:
 *     GetCurrentPackageInfo @ 0x18001FD40 (GetCurrentPackageInfo.c)
 *     GetPackageInfo @ 0x180022540 (GetPackageInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        int a2,
        unsigned int *a3)
{
  char *v3; // r9
  unsigned int v4; // r11d
  __int64 v5; // rbx
  int v6; // ecx
  int v7; // eax

  *a3 = 0;
  v3 = (char *)this + 16;
  v4 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v5 = *((unsigned int *)this + 3);
    do
    {
      v6 = a2 & 0x600F0;
      if ( (a2 & 0x600F0) == 0 )
        v6 = 48;
      if ( (*((_DWORD *)v3 + 3) & 0x4000F) != 0 )
      {
        switch ( *((_DWORD *)v3 + 3) & 0x4000F )
        {
          case 1:
            v7 = 32;
            break;
          case 2:
            v7 = 64;
            break;
          case 4:
            v7 = 128;
            break;
          case 8:
            v7 = 0x20000;
            break;
          case 262144:
            v7 = 0x40000;
            break;
          case 262152:
            v7 = 393216;
            break;
          default:
            v7 = 0;
            break;
        }
      }
      else
      {
        v7 = 16;
      }
      if ( (v7 & v6) != 0 )
      {
        v4 += *((_DWORD *)v3 + 8)
            + *((unsigned __int16 *)v3 + 2)
            + *((unsigned __int16 *)v3 + 14)
            + *((unsigned __int16 *)v3 + 15)
            + *((unsigned __int16 *)v3 + 19)
            + *((unsigned __int16 *)v3 + 14)
            + *((unsigned __int16 *)v3 + 15)
            + *((unsigned __int16 *)v3 + 18)
            + 80;
        ++*a3;
      }
      v3 += *(_DWORD *)v3 + ((*(_DWORD *)v3 & 3) != 0 ? 4 - (*(_DWORD *)v3 & 3u) : 0);
      --v5;
    }
    while ( v5 );
  }
  return v4;
}
