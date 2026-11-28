/*
 * XREFs of ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z @ 0x1800710BC
 * Callers:
 *     GetCurrentPackageApplicationContext @ 0x180071080 (GetCurrentPackageApplicationContext.c)
 *     GetPackageApplicationContext @ 0x1800B9C00 (GetPackageApplicationContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(
        ReservedForLocalUse *this,
        const struct ARI::ProcessPackageGraphEntry *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rdx
  __int64 v9; // r9
  int v10; // eax

  v4 = (unsigned int)a2;
  v6 = *((_QWORD *)this + 7);
  if ( !v6 )
    return 1168LL;
  if ( (unsigned int)v4 >= *(_DWORD *)(v6 + 12) )
    return 1413LL;
  v7 = (_DWORD *)(v6 + 16);
  if ( (_DWORD)v4 )
  {
    v9 = v4;
    do
    {
      if ( (*v7 & 3) != 0 )
        v10 = 4 - (*v7 & 3);
      else
        v10 = 0;
      v7 = (_DWORD *)((char *)v7 + (unsigned int)(*v7 + v10));
      --v9;
    }
    while ( v9 );
  }
  if ( !v7 )
    return 1413LL;
  *a4 = v7;
  return 0LL;
}
