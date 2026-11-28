/*
 * XREFs of ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x180135FB0
 * Callers:
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180135F14 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180136024 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::GetUrl(char **this, char *a2, unsigned int a3)
{
  int Url; // ebx
  __int64 v4; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rdx

  Url = 0;
  v4 = a3;
  if ( this[2]
    || ((v7 = (const struct _ITEMIDLIST_ABSOLUTE *)this[6]) == 0LL
      ? (Url = -2147467259)
      : (Url = CShellUrl::_GenerateUrl((CShellUrl *)this, v7)),
        Url >= 0) )
  {
    if ( a2 )
      StringCchCopyW(a2, v4, this[2]);
  }
  return (unsigned int)Url;
}
