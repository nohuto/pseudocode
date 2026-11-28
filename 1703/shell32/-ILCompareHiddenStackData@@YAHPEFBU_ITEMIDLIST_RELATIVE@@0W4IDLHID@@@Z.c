/*
 * XREFs of ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800618F0
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 * Callees:
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061B70 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ILCompareHiddenStackData(_WORD *a1, unsigned __int16 *a2)
{
  unsigned int v2; // r9d
  _WORD *v4; // r14
  unsigned __int16 *v5; // r8
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r10
  unsigned __int16 v9; // r11
  unsigned __int64 v10; // rbx
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int16 v14; // cx
  unsigned __int16 *v15; // rdx
  unsigned __int16 *v16; // r10
  unsigned __int64 v17; // r11
  unsigned __int16 v18; // bx
  unsigned __int64 v19; // rsi
  unsigned __int16 *v20; // rdx
  unsigned __int16 *v21; // r10
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int128 v25; // [rsp+20h] [rbp-38h] BYREF
  int v26; // [rsp+30h] [rbp-28h]

  v2 = 0;
  v4 = a1;
  v5 = 0LL;
  if ( a1 )
  {
    v6 = *a1;
    if ( *a1 )
    {
      do
      {
        v7 = a1;
        a1 = (_WORD *)((char *)a1 + v6);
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
          v5 = (unsigned __int16 *)((char *)v7 + v9);
          if ( *v5 < 8u || HIWORD(*((_DWORD *)v5 + 1)) != 0xBEEF || v9 + (unsigned int)*v5 > (unsigned int)v8 )
            v5 = 0LL;
        }
      }
      if ( v5 )
      {
        do
        {
          if ( *((_DWORD *)v5 + 1) == -1091633133 )
            break;
          v11 = 0LL;
          if ( (unsigned __int64)(v5 + 4) <= v10 )
          {
            v12 = (unsigned __int16 *)((char *)v5 + *v5);
            if ( (unsigned __int64)v12 <= v10 )
            {
              v11 = (unsigned __int16 *)((char *)v5 + *v5);
              if ( v12 == (unsigned __int16 *)v10
                || (unsigned __int64)(v12 + 4) > v10
                || HIWORD(*((_DWORD *)v12 + 1)) != 0xBEEF
                || (unsigned __int64)v12 + *v12 > v10
                || v12 < v5 + 4 )
              {
                v11 = 0LL;
              }
            }
          }
          v5 = v11;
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
          if ( *((_DWORD *)v13 + 1) == -1091633133 )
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
  if ( !v5 )
  {
    if ( v13 )
    {
      v25 = *(_OWORD *)(v13 + 6);
      if ( *((_DWORD *)v13 + 7) )
        return 0xFFFFFFFFLL;
      v23 = v25 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( (_QWORD)v25 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v23 = *((_QWORD *)&v25 + 1) - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v23 )
        return 0xFFFFFFFFLL;
    }
    return v2;
  }
  if ( !v13 )
  {
    v24 = *(_OWORD *)(v5 + 6);
    v26 = *((_DWORD *)v5 + 7);
    v25 = v24;
    LOBYTE(v2) = (unsigned int)operator==(&v25, &PKEY_Null) == 0;
    return v2;
  }
  return ILCompareHidden(v4, a2, 3203334163LL, 0LL);
}
