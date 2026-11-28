/*
 * XREFs of _anonymous_namespace_::GetDateModifiedHelper @ 0x18018BFC4
 * Callers:
 *     ?GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z @ 0x18018BF88 (-GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     _anonymous_namespace_::DateModifiedDifference @ 0x18018C034 (_anonymous_namespace_--DateModifiedDifference.c)
 */

__int64 __fastcall anonymous_namespace_::GetDateModifiedHelper(__int64 a1, __int64 a2, _FILETIME *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 dwLowDateTime; // rax
  __int64 v11; // rdx
  signed int Error; // eax

  if ( DosDateTimeToFileTime(*(_WORD *)(a1 + 8), *(_WORD *)(a1 + 10), a3) )
  {
    v7 = 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v7 = (unsigned int)Error;
    if ( Error < 0 )
      return (unsigned int)v7;
  }
  v8 = anonymous_namespace_::DateModifiedDifference(a2, v5, v6, v7);
  if ( v8 )
  {
    v9 = v8;
    dwLowDateTime = a3->dwLowDateTime;
    v11 = dwLowDateTime + ((unsigned __int64)a3->dwHighDateTime << 32) - v9;
    a3->dwLowDateTime = dwLowDateTime - v9;
    a3->dwHighDateTime = HIDWORD(v11);
  }
  return (unsigned int)v7;
}
