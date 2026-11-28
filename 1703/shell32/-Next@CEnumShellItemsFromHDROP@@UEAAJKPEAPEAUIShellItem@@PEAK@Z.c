/*
 * XREFs of ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x1801E35D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Next(
        CEnumShellItemsFromHDROP *this,
        unsigned int a2,
        struct IShellItem **a3,
        unsigned int *a4)
{
  HRESULT v8; // edi
  __int64 v9; // rbx
  const WCHAR *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax

  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147942487LL;
  }
  v8 = 0;
  v9 = 0LL;
  do
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 3);
    if ( !*v10 || (unsigned int)v9 >= a2 )
      break;
    v8 = SHCreateItemFromParsingName(v10, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&a3[v9]);
    if ( v8 >= 0 )
      v9 = (unsigned int)(v9 + 1);
    v11 = *((_QWORD *)this + 3);
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v11 + 2 * v12) );
    *((_QWORD *)this + 3) = v11 + 2 * (v12 + 1);
  }
  while ( v8 >= 0 );
  if ( v8 < 0 )
  {
    if ( (_DWORD)v9 )
    {
      do
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)a3++);
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    if ( a4 )
      *a4 = v9;
    return v9 != a2;
  }
  return (unsigned int)v8;
}
