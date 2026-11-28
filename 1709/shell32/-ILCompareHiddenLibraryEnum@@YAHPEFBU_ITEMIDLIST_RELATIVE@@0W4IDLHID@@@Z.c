/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E460
 * Callers:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18002D7DC (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003B230 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E900 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

__int64 __fastcall ILCompareHiddenLibraryEnum(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // r8
  unsigned __int16 *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int16 v9; // r9
  unsigned __int64 v10; // r10
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int16 v14; // cx
  unsigned __int16 *v15; // rdx
  unsigned __int16 *v16; // r9
  unsigned __int64 v17; // r10
  unsigned __int16 v18; // r11
  unsigned __int64 v19; // rsi
  unsigned __int16 *v20; // rdx
  unsigned __int16 *v21; // r9

  v2 = 0LL;
  if ( a1 )
  {
    v5 = *a1;
    if ( *a1 )
    {
      v6 = a1;
      do
      {
        v7 = v6;
        v6 = (unsigned __int16 *)((char *)v6 + v5);
        v5 = *v6;
      }
      while ( *v6 );
      v8 = *v7;
      v2 = 0LL;
      v9 = *(unsigned __int16 *)((char *)v7 + v8 - 2);
      v10 = (unsigned __int64)v7 + v8;
      if ( v9 )
      {
        if ( (unsigned __int64)v9 + 8 < v8 )
        {
          v2 = (unsigned __int16 *)((char *)v7 + v9);
          if ( *v2 < 8u || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF || v9 + (unsigned int)*v2 > (unsigned int)v8 )
            v2 = 0LL;
        }
      }
      if ( v2 )
      {
        do
        {
          if ( *((_DWORD *)v2 + 1) == -1091633142 )
            break;
          v11 = 0LL;
          if ( (unsigned __int64)(v2 + 4) <= v10 )
          {
            v12 = (unsigned __int16 *)((char *)v2 + *v2);
            if ( (unsigned __int64)v12 <= v10 )
            {
              v11 = (unsigned __int16 *)((char *)v2 + *v2);
              if ( v12 == (unsigned __int16 *)v10
                || (unsigned __int64)(v12 + 4) > v10
                || HIWORD(*((_DWORD *)v12 + 1)) != 0xBEEF
                || (unsigned __int64)v12 + *v12 > v10
                || v12 < v2 + 4 )
              {
                v11 = 0LL;
              }
            }
          }
          v2 = v11;
        }
        while ( v11 );
      }
    }
  }
  v13 = 0LL;
  if ( a2 )
  {
    v14 = *a2;
    if ( *a2 )
    {
      v15 = a2;
      do
      {
        v16 = v15;
        v15 = (unsigned __int16 *)((char *)v15 + v14);
        v14 = *v15;
      }
      while ( *v15 );
      v17 = *v16;
      v13 = 0LL;
      v18 = *(unsigned __int16 *)((char *)v16 + v17 - 2);
      v19 = (unsigned __int64)v16 + v17;
      if ( v18 )
      {
        if ( (unsigned __int64)v18 + 8 < v17 )
        {
          v13 = (unsigned __int16 *)((char *)v16 + v18);
          if ( *v13 < 8u || HIWORD(*((_DWORD *)v13 + 1)) != 0xBEEF || v18 + (unsigned int)*v13 > (unsigned int)v17 )
            v13 = 0LL;
        }
      }
      if ( v13 )
      {
        do
        {
          if ( *((_DWORD *)v13 + 1) == -1091633142 )
            break;
          v20 = 0LL;
          if ( (unsigned __int64)(v13 + 4) <= v19 )
          {
            v21 = (unsigned __int16 *)((char *)v13 + *v13);
            if ( (unsigned __int64)v21 <= v19 )
            {
              v20 = (unsigned __int16 *)((char *)v13 + *v13);
              if ( v21 == (unsigned __int16 *)v19
                || (unsigned __int64)(v21 + 4) > v19
                || HIWORD(*((_DWORD *)v21 + 1)) != 0xBEEF
                || (unsigned __int64)v21 + *v21 > v19
                || v21 < v13 + 4 )
              {
                v20 = 0LL;
              }
            }
          }
          v13 = v20;
        }
        while ( v20 );
      }
    }
  }
  if ( v2 )
  {
    if ( v13 )
      return ILCompareHidden(a1, a2, 3203334154LL);
    return *((_DWORD *)v2 + 2) || *((_DWORD *)v2 + 3) != -1;
  }
  if ( !v13 || !*((_DWORD *)v13 + 2) && *((_DWORD *)v13 + 3) == -1 )
    return 0LL;
  return 0xFFFFFFFFLL;
}
