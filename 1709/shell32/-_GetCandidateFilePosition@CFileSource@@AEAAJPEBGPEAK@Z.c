/*
 * XREFs of ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1804C31F0
 * Callers:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x1804C1884 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1804C266C (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1804C2B58 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1804C305C (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 */

__int64 __fastcall CFileSource::_GetCandidateFilePosition(
        CFileSource *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int AllCandidates; // ebx
  HRESULT v6; // eax
  HDPA *v7; // r14
  unsigned int v8; // r15d
  char v9; // bp
  unsigned int v10; // edi
  const ITEMIDLIST *Ptr; // rax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  HDPA *v14; // [rsp+80h] [rbp+18h] BYREF
  void *v15; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  AllCandidates = CFileSource::_GetAllCandidates(this, (__int64 *)&v14);
  if ( AllCandidates >= 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v7 = v14;
    AllCandidates = v6;
    if ( v6 >= 0 )
    {
      if ( *v14 )
        v8 = *(_DWORD *)*v14;
      else
        v8 = 0;
      v9 = 0;
      v10 = 0;
      do
      {
        if ( v9 || v10 >= v8 )
          break;
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(*v7, v10);
        if ( Ptr )
        {
          AllCandidates = SHCreateItemFromIDList(Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
          if ( AllCandidates >= 0 )
          {
            AllCandidates = (*(__int64 (__fastcall **)(void *, void *, __int64, HDPA **))(*(_QWORD *)ppv + 56LL))(
                              ppv,
                              v15,
                              805306368LL,
                              &v14);
            if ( AllCandidates >= 0 && !(_DWORD)v14 )
            {
              if ( a3 )
                *a3 = v10;
              v9 = 1;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        else
        {
          AllCandidates = -2147467259;
        }
        ++v10;
      }
      while ( AllCandidates >= 0 );
      if ( AllCandidates >= 0 )
        AllCandidates = v9 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((__int64)v7);
  }
  return (unsigned int)AllCandidates;
}
