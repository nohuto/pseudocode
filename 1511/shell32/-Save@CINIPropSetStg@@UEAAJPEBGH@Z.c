/*
 * XREFs of ?Save@CINIPropSetStg@@UEAAJPEBGH@Z @ 0x180335C00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Load@CINIPropSetStg@@UEAAJPEBGK@Z @ 0x180335770 (-Load@CINIPropSetStg@@UEAAJPEBGK@Z.c)
 */

__int64 __fastcall CINIPropSetStg::Save(CINIPropSetStg *this, const unsigned __int16 *a2, int a3)
{
  const WCHAR *v5; // rcx
  unsigned int v7; // ebx

  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  v7 = -2147467259;
  if ( v5 )
  {
    if ( !StrCmpIW(v5, a2) )
      return 0;
    if ( CopyFileW(*((LPCWSTR *)this + 6), a2, 0) )
    {
      if ( a3 )
      {
        LocalFree(*((HLOCAL *)this + 6));
        *((_QWORD *)this + 6) = 0LL;
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
        return (unsigned int)CINIPropSetStg::Load((LPVOID *)this, a2, *((_DWORD *)this + 9));
      }
      return 0;
    }
  }
  return v7;
}
