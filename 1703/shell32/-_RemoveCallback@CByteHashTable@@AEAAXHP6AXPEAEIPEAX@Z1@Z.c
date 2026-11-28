/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180043114
 * Callers:
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x180016000 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x180016130 (--1CBitBucket@@AEAA@XZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18001DDB0 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180030D04 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800426B4 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x18007D804 (-_ProcessDetach@@YAXH@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18009B800 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180206250 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802062EC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18024C768 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x1803422D4 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x180401360 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     ?s_DestroyCallback@?$CHashTable@UAssocCapabilityEntry@@G@@CAXPEAEIPEAX@Z @ 0x1800162A0 (-s_DestroyCallback@-$CHashTable@UAssocCapabilityEntry@@G@@CAXPEAEIPEAX@Z.c)
 *     ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x1800443F0 (-s_DestroyCallback@-$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (__fastcall *a3)(unsigned __int8 *a1, __int64 a2, void (__fastcall **a3)(void *)),
        void *a4)
{
  __int64 i; // rsi
  _QWORD *v8; // rdi
  void *v9; // rcx
  __int64 v10; // rdx
  unsigned __int8 *v11; // rcx
  void *v12; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD **)(*((_QWORD *)this + 2) + 8 * i);
    while ( v8 )
    {
      if ( a3 )
      {
        v10 = *((unsigned int *)this + 6);
        v11 = (unsigned __int8 *)v8 + *((unsigned int *)this + 7);
        if ( (char *)a3 == (char *)CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback )
        {
          CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback(v11, v10, a4);
        }
        else if ( a3 == CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback )
        {
          CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback(v11, v10, (void (__fastcall **)(void *))a4);
        }
        else
        {
          a3(v11, v10, (void (__fastcall **)(void *))a4);
        }
      }
      v12 = v8;
      v8 = (_QWORD *)*v8;
      LocalFree(v12);
    }
    *(_QWORD *)(*((_QWORD *)this + 2) + 8 * i) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  LocalFree(v9);
  *((_QWORD *)this + 2) = 0LL;
}
