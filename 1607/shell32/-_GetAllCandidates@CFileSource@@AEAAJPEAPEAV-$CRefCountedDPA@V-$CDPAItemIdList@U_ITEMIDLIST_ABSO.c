/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1805598B8
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x180558E64 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x180559A48 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180558D20 (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18055935C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?Release@CNamespaceWalkFilter@@UEAAKXZ @ 0x180559430 (-Release@CNamespaceWalkFilter@@UEAAKXZ.c)
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x180559BA0 (-_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18055A298 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::_GetAllCandidates(CFileSource *this, void **a2)
{
  void **v2; // r14
  volatile signed __int32 *v3; // rax
  _DWORD *v6; // rcx
  volatile signed __int32 *v7; // rax
  HRESULT ShellFolder; // ebx
  volatile signed __int32 *v9; // rsi
  _DWORD *v10; // rdi
  volatile signed __int32 *lpMem; // [rsp+60h] [rbp+8h]
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  struct IShellFolder *v14; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (void **)((char *)this + 24);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    v6 = *(_DWORD **)v3;
    if ( *(_QWORD *)v3 )
      LODWORD(v6) = *v6;
    if ( (_DWORD)v6 )
    {
      *a2 = (void *)v3;
LABEL_8:
      _InterlockedIncrement(v3 + 2);
      return 0;
    }
  }
  SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(v2);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    *v2 = (void *)v7;
    _InterlockedIncrement(v7 + 2);
    v3 = (volatile signed __int32 *)*v2;
    *a2 = *v2;
    goto LABEL_8;
  }
  ShellFolder = CFileSource::_GetShellFolder(this, &v14);
  if ( ShellFolder >= 0 )
  {
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
    {
      if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64) < 0 )
      {
        ShellFolder = -2147024882;
      }
      else
      {
        v9 = lpMem;
        v10 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v10 )
        {
          v10[2] = 1;
          *(_QWORD *)v10 = &CNamespaceWalkFilter::`vftable';
          *((_QWORD *)v10 + 2) = lpMem;
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 )
        {
          ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, _QWORD, _DWORD *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          v14,
                          263341LL,
                          0LL,
                          v10);
          if ( ShellFolder >= 0 )
          {
            *a2 = (void *)lpMem;
            _InterlockedIncrement(lpMem + 2);
            *v2 = (void *)lpMem;
            _InterlockedIncrement(lpMem + 2);
            v9 = lpMem;
          }
          CNamespaceWalkFilter::Release((CNamespaceWalkFilter *)v10);
        }
        else
        {
          ShellFolder = -2147024882;
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)ShellFolder;
}
