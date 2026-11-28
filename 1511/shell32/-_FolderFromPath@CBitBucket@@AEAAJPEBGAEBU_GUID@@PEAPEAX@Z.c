/*
 * XREFs of ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802E9FC0
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802E74A4 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E9E90 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800BB24C (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BFEE8 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BFF80 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     CFSFolder_CreateFolder @ 0x1800C6EA0 (CFSFolder_CreateFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHGetRecycleBinFolderIDList @ 0x180373E60 (SHGetRecycleBinFolderIDList.c)
 */

__int64 __fastcall CBitBucket::_FolderFromPath(
        CBitBucket *this,
        const unsigned __int8 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Value; // esi
  __int64 v9; // rax
  CByteHashTable *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r8
  int *SecuritySet; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v15[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[131]; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+468h] [rbp+368h]
  int v18; // [rsp+46Ch] [rbp+36Ch]

  *a4 = 0LL;
  Value = -2147024809;
  if ( *(_WORD *)a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a2[2 * v9] );
    v10 = (CBitBucket *)((char *)this + 104);
    Value = CByteHashTable::_GetValue(
              (CBitBucket *)((char *)this + 104),
              a2,
              2 * (int)v9 + 2,
              0LL,
              SecuritySet,
              v15,
              8u);
    if ( Value >= 0 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v15)(
                             *(_QWORD *)v15,
                             a3,
                             a4);
    memset_0(pv, 0, 0x420uLL);
    if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 18), a2, pv) >= 0 )
    {
      v12 = *((_QWORD *)this + 11);
      v18 = -1;
      v17 = 16;
      Value = CFSFolder_CreateFolder(
                v11,
                0LL,
                v12,
                (__int64)pv,
                (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                v15);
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
      CoTaskMemFree(pv[0]);
    }
    if ( Value >= 0 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v15)(
                             *(_QWORD *)v15,
                             a3,
                             a4);
  }
  return (unsigned int)Value;
}
