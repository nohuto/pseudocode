/*
 * XREFs of LoadMUIFile @ 0x180294C98
 * Callers:
 *     LoadMUILibraryW @ 0x18029510C (LoadMUILibraryW.c)
 * Callees:
 *     LoadMUIFileV @ 0x180295040 (LoadMUIFileV.c)
 */

__int64 __fastcall LoadMUIFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const wchar_t *v5; // rdx

  if ( !a4 || !a1 )
    return 0LL;
  if ( a2 )
  {
    if ( a3 )
      return LoadMUIFileV(a1, L"%s\\%s\\%s.mui", a2);
    a3 = a2;
    v5 = L"%s\\%s.mui";
  }
  else if ( a3 )
  {
    v5 = L".\\%s\\%s.mui";
  }
  else
  {
    a3 = a4;
    v5 = L".\\%s.mui";
  }
  return LoadMUIFileV(a1, v5, a3);
}
