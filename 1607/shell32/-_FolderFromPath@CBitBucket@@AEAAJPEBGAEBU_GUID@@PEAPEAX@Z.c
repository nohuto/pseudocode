/*
 * XREFs of ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180354B74
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x180352434 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180354A64 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18000D9E4 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800C8650 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800C884C (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     CFSFolder_CreateFolder @ 0x180185174 (CFSFolder_CreateFolder.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHGetRecycleBinFolderIDList @ 0x1803C1750 (SHGetRecycleBinFolderIDList.c)
 */

__int64 __fastcall CBitBucket::_FolderFromPath(
        CBitBucket *this,
        unsigned __int8 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Value; // ebx
  __int64 v9; // rax
  CByteHashTable *v10; // r14
  __int64 v11; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v12; // r8
  int *v14; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v15[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _PERSIST_FOLDER_TARGET_INFO pv; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  Value = -2147024809;
  if ( *(_WORD *)a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a2[2 * v9] );
    v10 = (CBitBucket *)((char *)this + 104);
    Value = CByteHashTable::_GetValue((CBitBucket *)((char *)this + 104), a2, 2 * (int)v9 + 2, 0LL, v14, v15, 8);
    if ( Value >= 0 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v15)(
                             *(_QWORD *)v15,
                             a3,
                             a4);
    memset_0(&pv, 0, sizeof(pv));
    if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 18), a2, &pv) >= 0 )
    {
      v12 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 11);
      pv.csidl = -1;
      pv.dwAttributes = 16;
      Value = CFSFolder_CreateFolder(v11, 0LL, v12, &pv, &GUID_00000000_0000_0000_c000_000000000046, (void **)v15);
      if ( Value >= 0 )
      {
        if ( *((_QWORD *)this + 15) || (Value = CByteHashTable::Create(v10, 0x1Fu, 8, 2u, 8u, 0LL), Value >= 0) )
        {
          Value = CHashTable<IUnknown,unsigned short>::AddPtr(v10, a2, *(__int64 *)v15);
          if ( Value >= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 8LL))(*(_QWORD *)v15);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
      }
      CoTaskMemFree(pv.pidlTargetFolder);
    }
    if ( Value >= 0 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v15)(
                             *(_QWORD *)v15,
                             a3,
                             a4);
  }
  return (unsigned int)Value;
}
