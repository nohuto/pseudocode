/*
 * XREFs of ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D59E8
 * Callers:
 *     ?Next@CNetFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803D4C80 (-Next@CNetFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016A5C8 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x1801924EC (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathFindShareName @ 0x1802B4A5C (PathFindShareName.c)
 *     ?_HideProvider@CNetFolderEnum@@AEAAHPEBG@Z @ 0x1803D55C4 (-_HideProvider@CNetFolderEnum@@AEAAHPEBG@Z.c)
 */

__int64 __fastcall CNetFolderEnum::_Next(CNetFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  __int64 *v2; // r15
  unsigned int v3; // edi
  unsigned __int64 v6; // rcx
  _DWORD *v7; // r14
  DWORD v8; // r8d
  void *v9; // rcx
  __int64 v10; // rdx
  char *v11; // rsi
  int v12; // edx
  int v13; // ebp
  PCWSTR ShareName; // rax
  DWORD BufferSize; // [rsp+30h] [rbp-48h] BYREF

  v2 = (__int64 *)((char *)this + 56);
  *a2 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    v6 = *v2;
    if ( *v2 )
    {
      BufferSize = 0;
      if ( (*(unsigned int (__fastcall **)(unsigned __int64, __int64, struct _ITEMID_CHILD **, DWORD *))(*(_QWORD *)v6 + 24LL))(
             v6,
             1LL,
             a2,
             &BufferSize) != 1 )
        return v3;
      SafeRelease<IShellItemArray>(v2);
    }
    v7 = (_DWORD *)((char *)this + 64);
    v8 = 0;
    if ( *((_DWORD *)this + 17) >= *((_DWORD *)this + 16) )
    {
      *v7 = -1;
      v9 = (void *)*((_QWORD *)this + 6);
      BufferSize = 0x2000;
      *((_DWORD *)this + 17) = 0;
      v8 = WNetEnumResourceW(v9, (LPDWORD)this + 16, (char *)this + 72, &BufferSize);
    }
    v10 = *((int *)this + 17);
    v11 = (char *)this + 48 * v10;
    v12 = v10 + 1;
    *((_DWORD *)this + 17) = v12;
    if ( v8 )
      break;
    if ( v12 > *v7 )
      return (unsigned int)-2147467259;
    if ( (v11[84] & 2) != 0 || (v13 = 64, *((_DWORD *)v11 + 19) < 2u) )
      v13 = 32;
    if ( *(_DWORD *)(*((_QWORD *)this + 4) + 184LL) == 2 && (*((_DWORD *)this + 10) & 0x400) != 0 )
    {
      ShareName = PathFindShareName(*((const unsigned __int16 **)v11 + 12));
      v6 = -1LL;
      do
        ++v6;
      while ( ShareName[v6] );
      if ( v6 > 2 )
        v13 = 0;
    }
    if ( *((_DWORD *)v11 + 20) == 6 )
    {
      v13 = 0;
      if ( !(unsigned int)CNetFolderEnum::_HideProvider((CNetFolderEnum *)v6, *((const unsigned __int16 **)v11 + 14)) )
        v3 = CNetFolderEnum::CreateAndInit(
               *((struct CNetFolder **)this + 4),
               0LL,
               *((_DWORD *)this + 10),
               (const struct _NETRESOURCEW *)(v11 + 72),
               (struct IEnumIDList **)v2);
    }
    if ( (v13 & *((_DWORD *)this + 10)) != 0 )
      return (unsigned int)CNetFolder::CreateItemIDFromNetRes(
                             (unsigned int)-*(_DWORD *)(*((_QWORD *)this + 4) + 188LL),
                             (__int64)(v11 + 72),
                             (*(_DWORD *)(*((_QWORD *)this + 4) + 188LL) != 0 ? 8 : 0) | (*((_BYTE *)this + 40) >> 4) & 4 | 6u,
                             a2);
    if ( (v3 & 0x80000000) != 0 )
      return v3;
  }
  v3 = 1;
  if ( v8 == 259 )
    return v3;
  return (unsigned int)-2147467259;
}
