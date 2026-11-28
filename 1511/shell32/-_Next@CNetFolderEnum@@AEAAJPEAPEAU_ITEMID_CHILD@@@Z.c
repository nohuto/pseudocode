/*
 * XREFs of ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803320CC
 * Callers:
 *     ?Next@CNetFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180330070 (-Next@CNetFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathFindShareName @ 0x180255EEC (PathFindShareName.c)
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x18032EAA8 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18032EC34 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?_HideProvider@CNetFolderEnum@@AEAAHPEBG@Z @ 0x180331A8C (-_HideProvider@CNetFolderEnum@@AEAAHPEBG@Z.c)
 */

__int64 __fastcall CNetFolderEnum::_Next(unsigned __int64 this, struct _ITEMID_CHILD **a2)
{
  __int64 *v2; // r15
  unsigned int v3; // esi
  unsigned __int64 v5; // rdi
  __int64 v6; // r14
  _DWORD *v7; // r14
  DWORD v8; // r9d
  void *v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // rbx
  int v12; // r8d
  int v13; // ebp
  PCWSTR ShareName; // rax
  DWORD BufferSize; // [rsp+30h] [rbp-48h] BYREF

  v2 = (__int64 *)(this + 56);
  *a2 = 0LL;
  v3 = 0;
  v5 = this;
  while ( 1 )
  {
    v6 = *v2;
    if ( *v2 )
    {
      BufferSize = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, struct _ITEMID_CHILD **, DWORD *))(*(_QWORD *)v6 + 24LL))(
             v6,
             1LL,
             a2,
             &BufferSize) != 1 )
        return v3;
      SafeRelease<IShellItemArray>(v2);
    }
    v7 = (_DWORD *)(v5 + 64);
    v8 = 0;
    if ( *(_DWORD *)(v5 + 68) >= *(_DWORD *)(v5 + 64) )
    {
      *v7 = -1;
      v9 = *(void **)(v5 + 48);
      BufferSize = 0x2000;
      *(_DWORD *)(v5 + 68) = 0;
      v8 = WNetEnumResourceW(v9, (LPDWORD)(v5 + 64), (LPVOID)(v5 + 72), &BufferSize);
    }
    v10 = *(int *)(v5 + 68);
    v11 = v5 + 48 * v10;
    v12 = v10 + 1;
    *(_DWORD *)(v5 + 68) = v12;
    if ( v8 )
      break;
    if ( v12 > *v7 )
      return (unsigned int)-2147467259;
    if ( (*(_BYTE *)(v11 + 84) & 2) != 0 || (v13 = 64, *(_DWORD *)(v11 + 76) < 2u) )
      v13 = 32;
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 32) + 184LL) == 2 && (*(_DWORD *)(v5 + 40) & 0x400) != 0 )
    {
      ShareName = PathFindShareName(*(const WCHAR **)(v11 + 96));
      this = -1LL;
      do
        ++this;
      while ( ShareName[this] );
      if ( this > 2 )
        v13 = 0;
    }
    if ( *(_DWORD *)(v11 + 80) == 6 )
    {
      v13 = 0;
      if ( !(unsigned int)CNetFolderEnum::_HideProvider((CNetFolderEnum *)this, *(const unsigned __int16 **)(v11 + 112)) )
        v3 = CNetFolderEnum::CreateAndInit(
               *(struct CNetFolder **)(v5 + 32),
               0LL,
               *(_DWORD *)(v5 + 40),
               (const struct _NETRESOURCEW *)(v11 + 72),
               (struct IEnumIDList **)v2);
    }
    if ( (v13 & *(_DWORD *)(v5 + 40)) != 0 )
      return (unsigned int)CNetFolder::CreateItemIDFromNetRes(
                             (unsigned int)-*(_DWORD *)(*(_QWORD *)(v5 + 32) + 188LL),
                             v11 + 72,
                             (*(_DWORD *)(*(_QWORD *)(v5 + 32) + 188LL) != 0 ? 8 : 0) | (*(_BYTE *)(v5 + 40) >> 4) & 4 | 6u,
                             a2);
    if ( (v3 & 0x80000000) != 0 )
      return v3;
  }
  v3 = 1;
  if ( v8 == 259 )
    return v3;
  return (unsigned int)-2147467259;
}
