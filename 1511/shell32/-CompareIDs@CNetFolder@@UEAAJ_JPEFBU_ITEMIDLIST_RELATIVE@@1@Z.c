/*
 * XREFs of ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18032E960
 * Callers:
 *     <none>
 * Callees:
 *     CompareIDsImpl @ 0x18000648C (CompareIDsImpl.c)
 *     ILCompareRelIDs @ 0x1800066A8 (ILCompareRelIDs.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6F7C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18021C188 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  const struct IDNETRESOURCE *v8; // rbp
  const struct _ITEMIDLIST_RELATIVE *v9; // r9
  const struct IDNETRESOURCE *v10; // rax
  unsigned int v11; // edx
  const struct _ITEMIDLIST_RELATIVE *v12; // r8
  struct _ITEMID_CHILD *v13; // r9
  const struct IDNETRESOURCE *v14; // rdi
  const unsigned __int16 *Provider; // rbp
  const unsigned __int16 *v16; // rax
  int v17; // ecx
  unsigned __int16 v18; // ax
  unsigned __int16 v20[264]; // [rsp+20h] [rbp-468h] BYREF
  unsigned __int16 v21[264]; // [rsp+230h] [rbp-258h] BYREF

  v8 = CNetFolder::_IsValidID(a3);
  v10 = CNetFolder::_IsValidID(v9);
  v14 = v10;
  if ( v8 && v10 )
  {
    if ( !(_WORD)a2 && (!*((_BYTE *)v8 + 5) || !*((_BYTE *)v10 + 5)) )
      return 0;
    v11 = CompareIDsImpl((CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)), a2, v12, v13);
    if ( !v11 && (a2 & 0x80000000) != 0 )
    {
      Provider = CNetFolder::_GetProvider((CNetFolder *)(this - 48), v8, (char *)v20);
      v16 = CNetFolder::_GetProvider((CNetFolder *)(this - 48), v14, (char *)v21);
      if ( Provider )
      {
        if ( !v16 )
        {
          v18 = 1;
          goto LABEL_16;
        }
        v17 = lstrcmpW(Provider, v16);
        if ( v17 >= 0 )
        {
          v18 = v17 > 0;
          goto LABEL_16;
        }
      }
      else if ( !v16 )
      {
        return (unsigned int)ILCompareRelIDs(
                               this & -(__int64)(this != 48),
                               (unsigned __int16 *)a3,
                               (unsigned __int16 *)a4,
                               a2);
      }
      v18 = -1;
LABEL_16:
      v11 = v18;
      if ( v18 )
        return v11;
      return (unsigned int)ILCompareRelIDs(
                             this & -(__int64)(this != 48),
                             (unsigned __int16 *)a3,
                             (unsigned __int16 *)a4,
                             a2);
    }
  }
  return v11;
}
