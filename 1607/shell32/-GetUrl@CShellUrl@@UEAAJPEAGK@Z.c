/*
 * XREFs of ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x180143D10
 * Callers:
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180143B9C (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143C40 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::GetUrl(char **this, char *a2, unsigned int a3)
{
  int Url; // ebx
  __int64 v4; // rbp
  const ITEMIDLIST *v7; // rdx

  Url = 0;
  v4 = a3;
  if ( this[2]
    || ((v7 = (const ITEMIDLIST *)this[6]) == 0LL
      ? (Url = -2147467259)
      : (Url = CShellUrl::_GenerateUrl((LPWSTR *)this, v7)),
        Url >= 0) )
  {
    if ( a2 )
      StringCchCopyW(a2, v4, this[2]);
  }
  return (unsigned int)Url;
}
