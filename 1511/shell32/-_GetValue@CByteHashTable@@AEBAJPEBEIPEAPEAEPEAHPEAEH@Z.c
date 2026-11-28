/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BFF80
 * Callers:
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18009875C (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800BB20C (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x1800BB558 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x1800BC314 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?HideExtension@@YAJPEAG@Z @ 0x1800E1438 (-HideExtension@@YAJPEAG@Z.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1800E1D90 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x180296F44 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802E9FC0 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x180525824 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18052646C (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180526520 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        unsigned int Size)
{
  unsigned int v7; // ebp
  size_t v8; // r15
  unsigned int v12; // r12d
  unsigned int v13; // eax
  __int64 *v14; // rdi
  __int64 v15; // r12
  unsigned int v17; // r8d
  size_t v18; // rdx
  int v19; // ecx

  v7 = 0;
  v8 = a3;
  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    memset_0(a6, 0, (int)Size);
  if ( *((_QWORD *)this + 2) )
  {
    v12 = *((_DWORD *)this + 3);
    if ( *(_QWORD *)this )
    {
      v13 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(a2, (unsigned int)v8, v12);
    }
    else
    {
      v17 = 314159269;
      v18 = 0LL;
      if ( (_DWORD)v8 )
      {
        do
        {
          v19 = a2[v18++];
          v17 ^= (v17 >> 2) + 2080 * v17 + v19;
        }
        while ( v18 < v8 );
      }
      v13 = (v17 & 0x7FFFFFFF) % v12;
    }
    v14 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v13);
    if ( v14 )
    {
      v15 = *((unsigned int *)this + 8);
      while ( (_DWORD)v8 != *((_DWORD *)v14 + 2) || memcmp_0(a2, (char *)v14 + v15, v8) )
      {
        v14 = (__int64 *)*v14;
        if ( !v14 )
          return (unsigned int)-2147319765;
      }
      if ( !a6 )
        goto LABEL_13;
      if ( Size == *((_DWORD *)this + 6) )
      {
        memcpy_0(a6, (char *)v14 + *((unsigned int *)this + 7), Size);
LABEL_13:
        if ( a4 )
          *a4 = (unsigned __int8 *)v14 + *((unsigned int *)this + 7);
        return v7;
      }
    }
    return (unsigned int)-2147319765;
  }
  return 2147500037LL;
}
