/*
 * XREFs of ?FoundItem@CBurnAudioCDExtension@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801AADE0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_HasAudioExtension@CBurnAudioCDExtension@@AEAAHPEBG@Z @ 0x1801B3AA8 (-_HasAudioExtension@CBurnAudioCDExtension@@AEAAHPEBG@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::FoundItem(
        CBurnAudioCDExtension *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned int v5; // eax
  HRESULT v6; // edi
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 6) && *((_DWORD *)this + 5) )
    return 2147500037LL;
  v5 = *((_DWORD *)this + 3);
  if ( v5 > 0x32 )
    return 2147500037LL;
  *((_DWORD *)this + 3) = v5 + 1;
  v6 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 32769LL, v7, 0x104u);
  if ( v6 >= 0 )
  {
    if ( CBurnAudioCDExtension::_HasAudioExtension((CBurnAudioCDExtension *)((char *)this - 40), v7) )
      ++*((_DWORD *)this + 4);
    else
      ++*((_DWORD *)this + 5);
  }
  return (unsigned int)v6;
}
