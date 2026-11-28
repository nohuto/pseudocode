/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800616D0
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 * Callees:
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061B70 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

__int64 __fastcall ILCompareHiddenLibraryEnum(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int16 *v4; // r8
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r10
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rdx
  unsigned __int16 *v14; // rax
  unsigned __int16 v15; // cx
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r10
  unsigned __int16 v18; // r11
  unsigned __int64 v19; // rsi
  unsigned __int16 *v20; // rdx

  v4 = 0LL;
  if ( a1 )
  {
    v7 = *a1;
    if ( *a1 )
    {
      v8 = a1;
      do
      {
        v9 = v8;
        v8 = (unsigned __int16 *)((char *)v8 + v7);
        v7 = *v8;
      }
      while ( *v8 );
      v10 = *v9;
      v4 = 0LL;
      a4 = *(unsigned __int16 *)((char *)v9 + v10 - 2);
      v11 = (unsigned __int64)v9 + v10;
      if ( (_WORD)a4 )
      {
        if ( (unsigned __int64)(unsigned __int16)a4 + 8 < v10 )
        {
          v4 = (unsigned __int16 *)((char *)v9 + (unsigned __int16)a4);
          if ( *v4 < 8u
            || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF
            || (unsigned __int16)a4 + (unsigned int)*v4 > (unsigned int)v10 )
          {
            v4 = 0LL;
          }
        }
      }
      if ( v4 )
      {
        do
        {
          if ( *((_DWORD *)v4 + 1) == -1091633142 )
            break;
          v12 = 0LL;
          a4 = (unsigned __int64)(v4 + 4);
          if ( (unsigned __int64)(v4 + 4) <= v11 )
          {
            v13 = (unsigned __int16 *)((char *)v4 + *v4);
            if ( (unsigned __int64)v13 <= v11 )
            {
              v12 = (unsigned __int16 *)((char *)v4 + *v4);
              if ( v13 == (unsigned __int16 *)v11
                || (unsigned __int64)(v13 + 4) > v11
                || HIWORD(*((_DWORD *)v13 + 1)) != 0xBEEF
                || (unsigned __int64)v13 + *v13 > v11
                || (unsigned __int64)v13 < a4 )
              {
                v12 = 0LL;
              }
            }
          }
          v4 = v12;
        }
        while ( v12 );
      }
    }
  }
  v14 = 0LL;
  if ( a2 )
  {
    v15 = *a2;
    if ( *a2 )
    {
      v16 = a2;
      do
      {
        a4 = (unsigned __int64)v16;
        v16 = (unsigned __int16 *)((char *)v16 + v15);
        v15 = *v16;
      }
      while ( *v16 );
      v17 = *(unsigned __int16 *)a4;
      v14 = 0LL;
      v18 = *(_WORD *)(v17 + a4 - 2);
      v19 = v17 + a4;
      if ( v18 )
      {
        if ( (unsigned __int64)v18 + 8 < v17 )
        {
          v14 = (unsigned __int16 *)(v18 + a4);
          if ( *v14 < 8u || HIWORD(*((_DWORD *)v14 + 1)) != 0xBEEF || v18 + (unsigned int)*v14 > (unsigned int)v17 )
            v14 = 0LL;
        }
      }
      if ( v14 )
      {
        do
        {
          if ( *((_DWORD *)v14 + 1) == -1091633142 )
            break;
          v20 = 0LL;
          if ( (unsigned __int64)(v14 + 4) <= v19 )
          {
            a4 = (unsigned __int64)v14 + *v14;
            if ( a4 <= v19 )
            {
              v20 = (unsigned __int16 *)((char *)v14 + *v14);
              if ( a4 == v19
                || a4 + 8 > v19
                || HIWORD(*(_DWORD *)(a4 + 4)) != 0xBEEF
                || a4 + *(unsigned __int16 *)a4 > v19
                || a4 < (unsigned __int64)(v14 + 4) )
              {
                v20 = 0LL;
              }
            }
          }
          v14 = v20;
        }
        while ( v20 );
      }
    }
  }
  if ( v4 )
  {
    if ( v14 )
      return ILCompareHidden(a1, a2, 3203334154LL, a4);
    return *((_DWORD *)v4 + 2) || *((_DWORD *)v4 + 3) != -1;
  }
  if ( !v14 || !*((_DWORD *)v14 + 2) && *((_DWORD *)v14 + 3) == -1 )
    return 0LL;
  return 0xFFFFFFFFLL;
}
