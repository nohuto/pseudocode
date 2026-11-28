/*
 * XREFs of ?GetWindow@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804BC0A4
 * Callers:
 *     ?GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804BC0F0 (-GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::GetWindow(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  if ( a1 )
    a1 -= 272LL;
  result = 2147500035LL;
  if ( (*(_DWORD *)(a1 + 168) & 0x100) != 0 )
    return 2147500037LL;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 184);
    *a2 = v3;
    return v3 == 0 ? 0x8000FFFF : 0;
  }
  return result;
}
