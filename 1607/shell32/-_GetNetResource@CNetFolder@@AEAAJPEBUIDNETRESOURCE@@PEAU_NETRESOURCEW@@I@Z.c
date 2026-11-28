/*
 * XREFs of ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x18016AA8C
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18017EAC4 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184BE0 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184DB4 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CNetFolder::_GetNetResource(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        struct _NETRESOURCEW *a3)
{
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  struct _NETRESOURCEW *v9; // rdi
  struct _NETRESOURCEW **v10; // r14
  unsigned __int16 *v11; // r15
  char v12; // al
  __int64 v13; // rbx
  int v14; // r12d
  __int64 v15; // rax
  int v16; // ecx
  char *v17; // r10
  struct _NETRESOURCEW *v18; // r13
  struct _NETRESOURCEW *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r9
  struct _NETRESOURCEW *v22; // rdx
  signed __int64 v23; // r10
  __int64 v24; // r8
  __int16 v25; // ax
  char *v27; // r8
  __int128 v29; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR *v30; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v31[260]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v32[260]; // [rsp+248h] [rbp+148h] BYREF
  unsigned __int16 v33[264]; // [rsp+450h] [rbp+350h] BYREF

  v30 = 0LL;
  v29 = 0LL;
  memset_0(a3, 0, 0x850uLL);
  CNetFolder::_CopyResName(a2, v31, v6);
  CNetFolder::_CopyComment(a2, v32, v7);
  v33[0] = 0;
  if ( !a2 || !CNetFolder::_CopyProviderName(a2, v33, v8) )
  {
    v27 = (char *)*((_QWORD *)this + 21);
    if ( v27 )
      StringCchCopyW((char *)v33, 260LL, v27);
  }
  v9 = a3 + 1;
  a3->dwType = *((unsigned __int8 *)a2 + 3);
  v10 = (struct _NETRESOURCEW **)&v29;
  v11 = v31;
  a3->dwDisplayType = *((_BYTE *)a2 + 2) & 0xF;
  v12 = *((_BYTE *)a2 + 4);
  v13 = 1040LL;
  a3->dwUsage = v12 & 0xF;
  v14 = 0;
  v15 = 0LL;
  do
  {
    if ( !*v11 )
      goto LABEL_20;
    v16 = 0;
    v17 = (char *)&v31[260 * v15];
    v18 = v9;
    if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
      v16 = -2147024809;
    if ( v16 < 0 )
    {
      if ( v13 )
        LOWORD(v9->dwScope) = 0;
      goto LABEL_17;
    }
    v19 = v9;
    v20 = v13;
    v16 = 0;
    if ( v13 )
    {
      v21 = v13;
      v22 = v9;
      v23 = v17 - (char *)v9;
      v24 = 0LL;
      do
      {
        if ( !(2147483646 - v13 + v21) )
          break;
        v25 = *(_WORD *)((char *)&v22->dwScope + v23);
        if ( !v25 )
          break;
        LOWORD(v22->dwScope) = v25;
        ++v24;
        v22 = (struct _NETRESOURCEW *)((char *)v22 + 2);
        --v21;
      }
      while ( v21 );
      if ( !v21 )
      {
        v22 = (struct _NETRESOURCEW *)((char *)v22 - 2);
        v16 = -2147024774;
        --v24;
      }
      LOWORD(v22->dwScope) = 0;
      v19 = (struct _NETRESOURCEW *)((char *)v9 + 2 * v24);
      v20 = v13 - v24;
      if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024774 )
        goto LABEL_17;
    }
    else if ( *(_WORD *)v17 )
    {
      if ( !v9 )
        goto LABEL_20;
      v16 = -2147024774;
    }
    v9 = v19;
    v13 = v20;
LABEL_17:
    if ( v16 < 0 )
    {
      if ( v16 == -2147024774 )
        SetLastError(0x7Au);
    }
    else
    {
      *v10 = v18;
      if ( v13 )
      {
        v9 = (struct _NETRESOURCEW *)((char *)v9 + 2);
        --v13;
      }
    }
LABEL_20:
    ++v14;
    v11 += 260;
    v15 = v14;
    ++v10;
  }
  while ( (unsigned __int64)v14 < 3 );
  *(_OWORD *)&a3->lpRemoteName = v29;
  a3->lpProvider = v30;
  return 0LL;
}
