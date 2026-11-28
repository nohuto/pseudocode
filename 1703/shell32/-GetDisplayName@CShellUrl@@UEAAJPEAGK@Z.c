/*
 * XREFs of ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x1802D5160
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800E09C4 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E0BC0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::GetDisplayName(LPWSTR *this, char *a2, unsigned int a3)
{
  __int64 v3; // r14
  char **v4; // rsi
  signed int Pidl; // ebx
  const WCHAR *v8; // rdx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = a3;
  v4 = (char **)(this + 3);
  Pidl = 0;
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
    }
    else
    {
      v8 = this[2];
      if ( v8 )
      {
        g_pfn_Str_SetPtrW(this + 3, v8);
        Pidl = -2147024882;
        if ( *v4 )
          Pidl = 0;
      }
      else
      {
        Pidl = -2147467259;
      }
    }
    if ( Pidl < 0 )
      return (unsigned int)Pidl;
  }
  if ( a2 && *v4 )
    StringCchCopyW(a2, v3, *v4);
  return (unsigned int)Pidl;
}
