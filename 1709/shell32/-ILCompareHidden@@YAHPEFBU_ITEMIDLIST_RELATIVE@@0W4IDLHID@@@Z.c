/*
 * XREFs of ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E900
 * Callers:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18002D7DC (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E460 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E680 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 */

int __fastcall ILCompareHidden(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // r10
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int16 v9; // r11
  unsigned __int64 v10; // rbx
  unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  unsigned __int16 *v13; // rdx
  unsigned __int16 *v14; // rdx
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int16 v18; // r9
  unsigned __int64 v19; // r11
  unsigned __int16 *v20; // rcx
  __int64 v21; // rax
  unsigned __int16 *v22; // r8
  unsigned __int16 v24; // ax

  v3 = 0LL;
  if ( a1 )
  {
    v6 = *a1;
    if ( *a1 )
    {
      do
      {
        v7 = a1;
        a1 = (unsigned __int16 *)((char *)a1 + v6);
        v6 = *a1;
      }
      while ( *a1 );
      v8 = *v7;
      v9 = *(unsigned __int16 *)((char *)v7 + v8 - 2);
      v10 = (unsigned __int64)v7 + v8;
      if ( v9 )
      {
        if ( (unsigned __int64)v9 + 8 < v8 )
        {
          v3 = (unsigned __int16 *)((char *)v7 + v9);
          if ( *v3 < 8u || HIWORD(*((_DWORD *)v3 + 1)) != 0xBEEF || v9 + (unsigned int)*v3 > (unsigned int)v8 )
            v3 = 0LL;
        }
      }
      if ( v3 )
      {
        do
        {
          if ( *((_DWORD *)v3 + 1) == a3 )
            break;
          v11 = 0LL;
          if ( (unsigned __int64)(v3 + 4) <= v10 )
          {
            v12 = *v3;
            v13 = (unsigned __int16 *)((char *)v3 + v12);
            if ( (unsigned __int64)v3 + v12 <= v10 )
            {
              v11 = (unsigned __int16 *)((char *)v3 + v12);
              if ( (unsigned __int16 *)((char *)v3 + v12) == (unsigned __int16 *)v10
                || (unsigned __int64)(v13 + 4) > v10
                || HIWORD(*((_DWORD *)v13 + 1)) != 0xBEEF
                || (unsigned __int64)v13 + *v13 > v10
                || v13 < v3 + 4 )
              {
                v11 = 0LL;
              }
            }
          }
          v3 = v11;
        }
        while ( v11 );
      }
    }
  }
  v14 = 0LL;
  if ( a2 )
  {
    v15 = *a2;
    if ( *a2 )
    {
      do
      {
        v16 = a2;
        a2 = (unsigned __int16 *)((char *)a2 + v15);
        v15 = *a2;
      }
      while ( *a2 );
      v17 = *v16;
      v18 = *(unsigned __int16 *)((char *)v16 + v17 - 2);
      v19 = (unsigned __int64)v16 + v17;
      if ( v18 )
      {
        if ( (unsigned __int64)v18 + 8 < v17 )
        {
          v14 = (unsigned __int16 *)((char *)v16 + v18);
          if ( *v14 < 8u || HIWORD(*((_DWORD *)v14 + 1)) != 0xBEEF || v18 + (unsigned int)*v14 > (unsigned int)v17 )
            v14 = 0LL;
        }
      }
      if ( v14 )
      {
        do
        {
          if ( *((_DWORD *)v14 + 1) == a3 )
            break;
          v20 = 0LL;
          if ( (unsigned __int64)(v14 + 4) <= v19 )
          {
            v21 = *v14;
            v22 = (unsigned __int16 *)((char *)v14 + v21);
            if ( (unsigned __int64)v14 + v21 <= v19 )
            {
              v20 = (unsigned __int16 *)((char *)v14 + v21);
              if ( (unsigned __int16 *)((char *)v14 + v21) == (unsigned __int16 *)v19
                || (unsigned __int64)(v22 + 4) > v19
                || HIWORD(*((_DWORD *)v22 + 1)) != 0xBEEF
                || (unsigned __int64)v22 + *v22 > v19
                || v22 < v14 + 4 )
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
  if ( !v3 )
  {
    if ( !v14 )
      return 0;
    return -1;
  }
  if ( !v14 )
    return 1;
  v24 = *v3;
  if ( *v3 < *v14 )
    return -1;
  if ( v24 > *v14 )
    return 1;
  return memcmp_0(v3, v14, v24 - 2LL);
}
