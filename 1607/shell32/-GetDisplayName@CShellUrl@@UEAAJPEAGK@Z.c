/*
 * XREFs of ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x18018D270
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180143B9C (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143DC0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::GetDisplayName(LPWSTR *this, char *a2, unsigned int a3)
{
  signed int Pidl; // ebx
  __int64 v4; // r14
  char **v5; // rsi
  const WCHAR *v9; // rdx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  Pidl = 0;
  v4 = a3;
  v5 = (char **)(this + 3);
  if ( !this[3] )
  {
    if ( this[6] )
    {
      pv = 0LL;
      Pidl = CShellUrl::GetPidl((CShellUrl *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( Pidl < 0 )
        return (unsigned int)Pidl;
      Pidl = CShellUrl::_GenDispNameFromPidl(this, 0LL);
      CoTaskMemFree(pv);
      goto LABEL_5;
    }
    v9 = this[2];
    if ( !v9 )
    {
      Pidl = -2147467259;
LABEL_5:
      if ( Pidl < 0 )
        return (unsigned int)Pidl;
      goto LABEL_6;
    }
    g_pfn_Str_SetPtrW(this + 3, v9);
    if ( !*v5 )
      return (unsigned int)-2147024882;
  }
LABEL_6:
  if ( a2 && *v5 )
    StringCchCopyW(a2, v4, *v5);
  return (unsigned int)Pidl;
}
