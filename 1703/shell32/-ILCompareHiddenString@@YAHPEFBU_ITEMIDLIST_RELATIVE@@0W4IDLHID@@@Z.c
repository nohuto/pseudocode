/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061490
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060C90 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F12F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18047322C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

int __fastcall ILCompareHiddenString(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int16 v8; // r10
  unsigned __int64 v9; // r11
  unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  unsigned __int16 *v12; // r8
  unsigned __int16 *v13; // rbx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int16 v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int16 *v19; // rcx
  __int64 v20; // rax
  unsigned __int16 *v21; // rdx
  unsigned __int16 v23; // ax
  const CHAR *v24; // rdx
  const CHAR *v25; // rcx
  const CHAR *v26; // rdi
  unsigned int v27; // r8d
  unsigned __int16 *v28; // rcx
  unsigned __int16 *v29; // rdx
  int v30; // ebx
  _WORD v31[68]; // [rsp+20h] [rbp-C8h] BYREF
  unsigned __int16 *v32; // [rsp+A8h] [rbp-40h]
  int v33; // [rsp+B0h] [rbp-38h]

  v4 = 0LL;
  if ( a1 )
  {
    v5 = *a1;
    if ( *a1 )
    {
      do
      {
        v6 = a1;
        a1 = (unsigned __int16 *)((char *)a1 + v5);
        v5 = *a1;
      }
      while ( *a1 );
      v7 = *v6;
      v8 = *(unsigned __int16 *)((char *)v6 + v7 - 2);
      v9 = (unsigned __int64)v6 + v7;
      if ( v8 )
      {
        if ( (unsigned __int64)v8 + 8 < v7 )
        {
          v4 = (unsigned __int16 *)((char *)v6 + v8);
          if ( *v4 < 8u || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF || v8 + (unsigned int)*v4 > (unsigned int)v7 )
            v4 = 0LL;
        }
      }
      if ( v4 )
      {
        do
        {
          if ( *((_DWORD *)v4 + 1) == a3 )
            break;
          v10 = 0LL;
          if ( (unsigned __int64)(v4 + 4) <= v9 )
          {
            v11 = *v4;
            v12 = (unsigned __int16 *)((char *)v4 + v11);
            if ( (unsigned __int64)v4 + v11 <= v9 )
            {
              v10 = (unsigned __int16 *)((char *)v4 + v11);
              if ( (unsigned __int16 *)((char *)v4 + v11) == (unsigned __int16 *)v9
                || (unsigned __int64)(v12 + 4) > v9
                || HIWORD(*((_DWORD *)v12 + 1)) != 0xBEEF
                || (unsigned __int64)v12 + *v12 > v9
                || v12 < v4 + 4 )
              {
                v10 = 0LL;
              }
            }
          }
          v4 = v10;
        }
        while ( v10 );
      }
    }
  }
  v13 = 0LL;
  if ( a2 )
  {
    v14 = *a2;
    if ( *a2 )
    {
      do
      {
        v15 = a2;
        a2 = (unsigned __int16 *)((char *)a2 + v14);
        v14 = *a2;
      }
      while ( *a2 );
      v16 = *v15;
      v17 = *(unsigned __int16 *)((char *)v15 + v16 - 2);
      v18 = (unsigned __int64)v15 + v16;
      if ( v17 )
      {
        if ( (unsigned __int64)v17 + 8 < v16 )
        {
          v13 = (unsigned __int16 *)((char *)v15 + v17);
          if ( *v13 < 8u || HIWORD(*((_DWORD *)v13 + 1)) != 0xBEEF || v17 + (unsigned int)*v13 > (unsigned int)v16 )
            v13 = 0LL;
        }
      }
      if ( v13 )
      {
        do
        {
          if ( *((_DWORD *)v13 + 1) == a3 )
            break;
          v19 = 0LL;
          if ( (unsigned __int64)(v13 + 4) <= v18 )
          {
            v20 = *v13;
            v21 = (unsigned __int16 *)((char *)v13 + v20);
            if ( (unsigned __int64)v13 + v20 <= v18 )
            {
              v19 = (unsigned __int16 *)((char *)v13 + v20);
              if ( (unsigned __int16 *)((char *)v13 + v20) == (unsigned __int16 *)v18
                || (unsigned __int64)(v21 + 4) > v18
                || HIWORD(*((_DWORD *)v21 + 1)) != 0xBEEF
                || (unsigned __int64)v21 + *v21 > v18
                || v21 < v13 + 4 )
              {
                v19 = 0LL;
              }
            }
          }
          v13 = v19;
        }
        while ( v19 );
      }
    }
  }
  if ( v4 )
  {
    if ( v13 )
    {
      v23 = v4[4];
      if ( v23 == v13[4] )
      {
        v24 = (const CHAR *)(v13 + 5);
        v25 = (const CHAR *)(v4 + 5);
        if ( v23 == 2 )
          return ualstrcmpW(v25, v24);
        else
          return lstrcmpA(v25, v24);
      }
      else
      {
        v31[0] = 0;
        v32 = v31;
        v26 = (const CHAR *)v13;
        v33 = 65;
        if ( v23 == 1 )
          v26 = (const CHAR *)v4;
        ShStrW::Reset((ShStrW *)v31);
        ShStrW::_SetStr((ShStrW *)v31, v26 + 10, v27);
        if ( v4[4] == 1 )
        {
          v28 = v32;
          v29 = v13 + 5;
        }
        else
        {
          v29 = v32;
          v28 = v4 + 5;
        }
        v30 = ualstrcmpW(v28, v29);
        ShStrW::Reset((ShStrW *)v31);
        return v30;
      }
    }
    else
    {
      return 1;
    }
  }
  else if ( v13 )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
