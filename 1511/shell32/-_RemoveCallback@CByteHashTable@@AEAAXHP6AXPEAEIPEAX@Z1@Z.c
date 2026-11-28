/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BFE28
 * Callers:
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x1800412C0 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x180041404 (--1CBitBucket@@AEAA@XZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 *     ??_GCUrlCapabilityCache@@QEAAPEAXI@Z @ 0x1800BAF40 (--_GCUrlCapabilityCache@@QEAAPEAXI@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800BB470 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x1800BCA98 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x18025881C (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x180296188 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x18032E728 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180525780 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1805262B8 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x1800C0250 (-s_DestroyCallback@-$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (*a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  __int64 i; // rsi
  unsigned __int8 *v8; // rdi
  void *v9; // rcx
  unsigned __int8 *v10; // rcx
  unsigned int v11; // r12d

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v8 = *(unsigned __int8 **)(*((_QWORD *)this + 2) + 8 * i);
    while ( v8 )
    {
      if ( a3 )
      {
        v11 = *((_DWORD *)this + 6);
        if ( a3 == CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback )
          CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback(&v8[*((unsigned int *)this + 7)], v11, a4);
        else
          ((void (__fastcall *)(unsigned __int8 *, _QWORD, void *))a3)(&v8[*((unsigned int *)this + 7)], v11, a4);
      }
      v10 = v8;
      v8 = *(unsigned __int8 **)v8;
      LocalFree(v10);
    }
    *(_QWORD *)(*((_QWORD *)this + 2) + 8 * i) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  LocalFree(v9);
  *((_QWORD *)this + 2) = 0LL;
}
