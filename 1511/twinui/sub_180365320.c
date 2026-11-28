/*
 * XREFs of sub_180365320 @ 0x180365320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803658A0 @ 0x1803658A0 (sub_1803658A0.c)
 */

int __fastcall sub_180365320(__int64 a1, LPWSTR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  const WCHAR *v6; // rcx
  LPWSTR FileNameW; // rax
  int result; // eax

  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v4 + 2 * v5) );
    if ( v5 )
      return SHStrDupW(*(LPCWSTR *)(a1 + 112), a2);
  }
  v6 = *(const WCHAR **)(a1 + 104);
  FileNameW = (LPWSTR)&pszDefault;
  if ( v6 )
    FileNameW = PathFindFileNameW(v6);
  result = sub_1803658A0(a1, FileNameW);
  if ( result >= 0 )
  {
    PathRemoveExtensionW(*(LPWSTR *)(a1 + 112));
    return SHStrDupW(*(LPCWSTR *)(a1 + 112), a2);
  }
  return result;
}
