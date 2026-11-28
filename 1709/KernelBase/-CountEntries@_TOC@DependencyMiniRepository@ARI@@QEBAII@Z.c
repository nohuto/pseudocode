/*
 * XREFs of ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x1800518B8
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18005133C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::CountEntries(ARI::DependencyMiniRepository::_TOC *this, int a2)
{
  __int64 result; // rax
  int *v3; // r9
  __int64 v5; // r8
  int v6; // edx
  unsigned int v7; // ecx

  result = 0LL;
  v3 = (int *)((char *)this + 12);
  if ( *((_DWORD *)this + 2) )
  {
    v5 = *((unsigned int *)this + 2);
    do
    {
      v6 = *v3;
      v7 = result + 1;
      v3 += 2;
      if ( v6 != a2 )
        v7 = result;
      result = v7;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
