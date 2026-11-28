/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z @ 0x18000D998
 * Callers:
 *     GetPackageInfo @ 0x180007970 (GetPackageInfo.c)
 *     GetCurrentPackageInfo @ 0x18000D890 (GetCurrentPackageInfo.c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18000DB64 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO.c)
 */

int __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        int a2,
        unsigned int a3,
        unsigned int a4,
        struct PACKAGE_INFO *a5)
{
  struct PACKAGE_INFO *v5; // rdi
  unsigned int v6; // r10d
  unsigned int v7; // esi
  unsigned int v11; // ebp
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *v12; // rbx
  int v13; // ecx
  int v14; // eax
  int result; // eax
  int v16; // eax
  unsigned int v17; // [rsp+60h] [rbp+18h] BYREF

  v5 = a5;
  v6 = 80 * a3;
  v7 = 0;
  if ( 80 * a3 > a4 )
    return -2147024774;
  v17 = a4 - v6;
  v11 = 0;
  a5 = (struct PACKAGE_INFO *)((char *)a5 + v6);
  v12 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)((char *)this + 16);
  if ( a3 )
  {
    do
    {
      if ( v11 >= *((_DWORD *)this + 3) )
        break;
      v13 = a2 & 0x200F0;
      if ( (a2 & 0x200F0) == 0 )
        v13 = 48;
      if ( (*((_DWORD *)v12 + 3) & 0xF) != 0 )
      {
        switch ( *((_DWORD *)v12 + 3) & 0xF )
        {
          case 1:
            v14 = 32;
            break;
          case 2:
            v14 = 64;
            break;
          case 4:
            v14 = 128;
            break;
          case 8:
            v14 = 0x20000;
            break;
          default:
            v14 = 0;
            break;
        }
      }
      else
      {
        v14 = 16;
      }
      if ( (v14 & v13) != 0 )
      {
        result = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(
                   v12,
                   v5,
                   &v17,
                   (unsigned __int8 **)&a5);
        if ( result < 0 )
          return result;
        ++v5;
        ++v7;
      }
      v16 = (*(_DWORD *)v12 & 3) != 0 ? 4 - (*(_DWORD *)v12 & 3) : 0;
      ++v11;
      v12 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)v12 + (unsigned int)(*(_DWORD *)v12 + v16));
    }
    while ( v7 < a3 );
  }
  return 0;
}
