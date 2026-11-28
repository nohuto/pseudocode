/*
 * XREFs of ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019F7C0
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x180093DE0 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     SHFormatResMessageArgAlloc @ 0x18011E2B8 (SHFormatResMessageArgAlloc.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016A77C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016AA1C (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18017EAC4 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x18017EB30 (-_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184BE0 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     PathGetPathDisplayName @ 0x1802E23C0 (PathGetPathDisplayName.c)
 *     SHGetComputerDisplayName @ 0x1802E25B0 (SHGetComputerDisplayName.c)
 */

__int64 __fastcall CNetFolder::GetDisplayNameOf(
        CNetFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  const struct _ITEMID_CHILD *v5; // rbx
  __int64 v7; // r14
  __int64 v8; // rsi
  size_t *v9; // r8
  DWORD v10; // ecx
  WCHAR *v11; // rcx
  WCHAR v12; // ax
  signed int PathForItem; // eax
  int v14; // edi
  const wchar_t *v16; // r9
  char *FileNameW; // rax
  const WCHAR *v18; // rcx
  unsigned __int16 *v19; // rax
  __int64 v20; // rax
  char *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  char v25; // dl
  const CHAR *v26; // rcx
  __int64 v27; // rax
  const CHAR *v28; // rbx
  __int64 v29; // rax
  int v30; // ebx
  LPCWSTR *v31; // r14
  DWORD v32; // ecx
  unsigned __int64 v33; // [rsp+20h] [rbp-E0h]
  LPCWSTR psz; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp-C8h] BYREF
  DWORD BufferSize[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ProviderName[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR pszPath[264]; // [rsp+470h] [rbp+370h] BYREF
  unsigned __int16 v40[264]; // [rsp+680h] [rbp+580h] BYREF
  unsigned __int16 v41[264]; // [rsp+890h] [rbp+790h] BYREF
  _BYTE v42[528]; // [rsp+AA0h] [rbp+9A0h] BYREF

  v5 = a2;
  if ( a2 && *(_WORD *)a2 || *((_DWORD *)this + 34) )
  {
    if ( !a2 || *(_WORD *)a2 < 3u || (*((_BYTE *)a2 + 2) & 0x70) != 0x40 )
      v5 = 0LL;
    if ( !v5 )
      return (unsigned int)-2147024809;
    if ( a3 < 0 )
    {
      if ( (a3 & 1) != 0 || (a3 & 0x4000) != 0 && (*((_BYTE *)v5 + 2) & 0xF) == 7 )
      {
        CNetFolder::_CopyResName(v5, pszPath);
        FileNameW = (char *)PathFindFileNameW(pszPath);
        PathForItem = StringCchCopyW((char *)pwszDst, 260LL, FileNameW);
      }
      else
      {
        PathForItem = CNetFolder::_GetPathForItem((CNetFolder *)((char *)this - 48), v5, (char *)pwszDst);
      }
      goto LABEL_29;
    }
    if ( (a3 & 1) == 0 && *((char *)v5 + 2) < 0 )
    {
      CNetFolder::_GetPathForShare((CNetFolder *)((char *)this - 48), v5, (char *)pszPath);
      PathForItem = PathGetPathDisplayName(pszPath, pwszDst, 260LL);
      goto LABEL_29;
    }
    if ( (*((_BYTE *)v5 + 2) & 0xF) == 2 )
    {
      CNetFolder::_CopyResName(v5, v40);
      CNetFolder::_CopyComment(v5, v41);
      v19 = (unsigned __int16 *)SkipServerSlashes(v40);
      LODWORD(v33) = 260;
      PathForItem = SHGetComputerDisplayName(v19, v41, v33);
LABEL_29:
      v14 = PathForItem;
      if ( PathForItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(pwszDst, &a4->pOleStr);
      }
      return (unsigned int)v14;
    }
    pwszDst[0] = 0;
    v7 = -1LL;
    v8 = 260LL;
    if ( CNetFolder::_ValidateIDNetResource(v5) )
    {
      if ( (*((_BYTE *)v5 + 4) & 0x10) != 0 )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( *((_BYTE *)v5 + v20 + 5) );
        v21 = (char *)v5 + v20 + 6;
        if ( *((char *)v5 + 4) < 0 )
        {
          v22 = -1LL;
          do
            ++v22;
          while ( v21[v22] );
          v21 += v22 + 1;
        }
        if ( (*((_BYTE *)v5 + 4) & 0x40) != 0 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( v21[v23] );
          v21 += v23 + 1;
        }
        ualstrcpynW(pwszDst, v21);
      }
      else
      {
        SHAnsiToUnicode((PCSTR)v5 + 5, pwszDst, 260);
      }
    }
    if ( (*((_BYTE *)v5 + 4) & 0x20) != 0 )
    {
      CNetFolder::_CopyComment(v5, pwszDst);
      goto LABEL_28;
    }
    if ( (unsigned __int8)((*((_BYTE *)v5 + 2) & 0xF) - 6) > 1u )
    {
      ProviderName[0] = 0;
      if ( CNetFolder::_ValidateIDNetResource(v5) && *((char *)v5 + 4) < 0 )
      {
        v10 = *(unsigned __int16 *)((char *)v5 + *(unsigned __int16 *)v5 - 2) << 16;
        BufferSize[0] = 260;
        if ( v10 - 1 <= 0x14FFFF && !WNetGetProviderNameW(v10, ProviderName, BufferSize) )
        {
LABEL_19:
          if ( ProviderName[0] )
            goto LABEL_20;
          goto LABEL_28;
        }
        BufferSize[0] = 260;
        v24 = -1LL;
        do
          ++v24;
        while ( *((_BYTE *)v5 + v24 + 5) );
        v25 = *((_BYTE *)v5 + 4);
        v26 = (char *)v5 + v24 + 6;
        if ( (v25 & 0x10) != 0 )
        {
          v27 = -1LL;
          do
            ++v27;
          while ( v26[v27] );
          v28 = &v26[v27 + 1];
          if ( (v25 & 0x40) != 0 )
          {
            do
              ++v7;
            while ( v28[v7] );
            v28 += v7 + 1;
          }
          v29 = ualstrlenW(v28);
          ualstrcpynW(ProviderName, &v28[2 * v29 + 2]);
        }
        else
        {
          SHAnsiToUnicode(v26, ProviderName, 260);
        }
        v30 = 0;
        v31 = (LPCWSTR *)&off_1805B5300;
        while ( lstrcmpW(ProviderName, *v31) )
        {
          ++v30;
          v31 += 2;
          if ( (unsigned __int64)v30 >= 2 )
            goto LABEL_32;
        }
        v32 = *((unsigned __int16 *)&off_1805B5300 + 8 * v30 + 4) << 16;
        if ( v32 - 1 <= 0x14FFFF )
        {
          ProviderName[0] = 0;
          WNetGetProviderNameW(v32, ProviderName, BufferSize);
        }
      }
LABEL_32:
      if ( ProviderName[0] )
      {
LABEL_20:
        LODWORD(psz) = 260;
        if ( !(unsigned int)((__int64 (__fastcall *)(WCHAR *, WCHAR *, _BYTE *, LPCWSTR *, int, int))WNetFormatNetworkNameW)(
                              ProviderName,
                              pwszDst,
                              v42,
                              &psz,
                              18,
                              12) )
        {
          v11 = pwszDst;
          do
          {
            if ( v8 == -2147483386 )
              break;
            v12 = *(WCHAR *)((char *)v11 + v42 - (_BYTE *)pwszDst);
            if ( !v12 )
              break;
            *v11++ = v12;
            --v8;
          }
          while ( v8 );
          if ( !v8 )
            --v11;
          *v11 = 0;
        }
        goto LABEL_28;
      }
      v16 = (const wchar_t *)*((_QWORD *)this + 15);
      if ( v16 )
      {
        StringCopyWorkerW_1(ProviderName, 0x104uLL, v9, v16, v33);
        goto LABEL_19;
      }
    }
LABEL_28:
    PathForItem = pwszDst[0] == 0 ? 0x80004005 : 0;
    goto LABEL_29;
  }
  v14 = 1;
  if ( !NetGetJoinInformation(0LL, &NameBuffer, (PNETSETUP_JOIN_STATUS)BufferSize) )
  {
    if ( BufferSize[0] - 2 <= 1 )
    {
      v14 = SHFormatResMessageArgAlloc((__int64)g_hinst, 30994LL, (__int64)&psz, NameBuffer);
      if ( v14 >= 0 )
      {
        v18 = psz;
        a4->uType = 0;
        v14 = SHStrDupW(v18, &a4->pOleStr);
        LocalFree((HLOCAL)psz);
      }
    }
    NetApiBufferFree(NameBuffer);
  }
  return (unsigned int)v14;
}
