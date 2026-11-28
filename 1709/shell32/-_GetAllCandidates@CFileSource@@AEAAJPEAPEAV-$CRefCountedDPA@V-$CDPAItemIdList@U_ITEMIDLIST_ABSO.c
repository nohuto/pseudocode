/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1804C305C
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1804C266C (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1804C31F0 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1804C24AC (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1804C2B58 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?Release@CNamespaceWalkFilter@@UEAAKXZ @ 0x1804C2BE0 (-Release@CNamespaceWalkFilter@@UEAAKXZ.c)
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x1804C3344 (-_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1804C3A18 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::_GetAllCandidates(CFileSource *this, __int64 *a2)
{
  __int64 *v2; // r14
  __int64 v3; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rax
  HRESULT ShellFolder; // ebx
  __int64 v9; // rsi
  _DWORD *v10; // rdi
  __int64 v12; // [rsp+60h] [rbp+8h]
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  struct IShellFolder *v14; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 24);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    v6 = *(_DWORD **)v3;
    if ( *(_QWORD *)v3 )
      LODWORD(v6) = *v6;
    if ( (_DWORD)v6 )
    {
      *a2 = v3;
LABEL_8:
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
      return 0;
    }
  }
  SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(v2);
  v7 = *((_QWORD *)this + 2);
  if ( v7 )
  {
    *v2 = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v3 = *v2;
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
        v9 = v12;
        v10 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v10 )
        {
          v10[2] = 1;
          *(_QWORD *)v10 = &CNamespaceWalkFilter::`vftable';
          *((_QWORD *)v10 + 2) = v12;
        }
        else
        {
          v10 = 0LL;
        }
        ShellFolder = v10 == 0LL ? 0x8007000E : 0;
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
            *a2 = v12;
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
            *v2 = v12;
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
            v9 = v12;
          }
          CNamespaceWalkFilter::Release((CNamespaceWalkFilter *)v10);
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)ShellFolder;
}
