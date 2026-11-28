/*
 * XREFs of ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18016B710
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18016A564 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CNetFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v5; // edx
  const struct _ITEMIDLIST_RELATIVE *v9; // rsi
  const struct _ITEMIDLIST_RELATIVE *v10; // rbx
  CNetFolder *v11; // r14
  const unsigned __int16 *Provider; // rsi
  const unsigned __int16 *v14; // rax
  int v15; // ecx
  unsigned __int16 v16; // ax
  unsigned __int16 v17[264]; // [rsp+20h] [rbp-468h] BYREF
  unsigned __int16 v18[264]; // [rsp+230h] [rbp-258h] BYREF

  v5 = -2147024809;
  if ( a3 && *(_WORD *)a3 >= 3u && (*((_BYTE *)a3 + 2) & 0x70) == 0x40 )
    v9 = a3;
  else
    v9 = 0LL;
  if ( a4 && *(_WORD *)a4 >= 3u && (*((_BYTE *)a4 + 2) & 0x70) == 0x40 )
    v10 = a4;
  else
    v10 = 0LL;
  if ( v9 && v10 )
  {
    if ( !(_WORD)a2 && (!*((_BYTE *)v9 + 5) || !*((_BYTE *)v10 + 5)) )
      return 0;
    v11 = (CNetFolder *)(this - 48);
    v5 = CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 48)), a2, a3, a4);
    if ( !v5 && (a2 & 0x80000000) != 0 )
    {
      Provider = CNetFolder::_GetProvider(v11, v9, (char *)v17);
      v14 = CNetFolder::_GetProvider(v11, v10, (char *)v18);
      if ( Provider )
      {
        if ( !v14 )
        {
          v16 = 1;
          goto LABEL_28;
        }
        v15 = lstrcmpW(Provider, v14);
        if ( v15 >= 0 )
        {
          v16 = v15 > 0;
          goto LABEL_28;
        }
      }
      else if ( !v14 )
      {
        return (unsigned int)ILCompareRelIDs(
                               (CNetFolder *)(this & -(__int64)(v11 != 0LL)),
                               (char *)a3,
                               (unsigned __int16 *)a4,
                               a2);
      }
      v16 = -1;
LABEL_28:
      v5 = v16;
      if ( !v16 )
        return (unsigned int)ILCompareRelIDs(
                               (CNetFolder *)(this & -(__int64)(v11 != 0LL)),
                               (char *)a3,
                               (unsigned __int16 *)a4,
                               a2);
    }
  }
  return v5;
}
