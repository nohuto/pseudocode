/*
 * XREFs of ?GetWindow@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUHWND__@@@Z @ 0x18043FE10
 * Callers:
 *     ?GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z @ 0x18043FE60 (-GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::GetWindow(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = 2147500035LL;
  if ( (*(_DWORD *)(((a1 - 272) & -(__int64)(a1 != 0)) + 0xA8) & 0x100) != 0 )
    return 2147500037LL;
  if ( a2 )
  {
    v3 = *(_QWORD *)(((a1 - 272) & -(__int64)(a1 != 0)) + 0xB8);
    *a2 = v3;
    return v3 == 0 ? 0x8000FFFF : 0;
  }
  return result;
}
