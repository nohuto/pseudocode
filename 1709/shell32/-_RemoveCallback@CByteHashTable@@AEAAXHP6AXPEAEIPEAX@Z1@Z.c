/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138
 * Callers:
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x18000A610 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x18000A740 (--1CBitBucket@@AEAA@XZ.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18008BB38 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18008CB9C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091238 (-_ProcessDetach@@YAXH@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800917F0 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x1800939E8 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180207210 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802072AC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18024A138 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x18033F9E4 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x180403A78 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     ?s_DestroyCallback@?$CHashTable@UAssocCapabilityEntry@@G@@CAXPEAEIPEAX@Z @ 0x1800145A0 (-s_DestroyCallback@-$CHashTable@UAssocCapabilityEntry@@G@@CAXPEAEIPEAX@Z.c)
 *     ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x180087300 (-s_DestroyCallback@-$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (__fastcall *a3)(unsigned __int8 *, __int64, void (__fastcall **)(void *)),
        void (__fastcall **a4)(void *))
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
        if ( a3 == CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback )
        {
          CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback(v11, v10, a4);
        }
        else if ( (char *)a3 == (char *)CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback )
        {
          CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback(v11, v10, (void (__fastcall **)(unsigned __int8 *))a4);
        }
        else
        {
          a3(v11, v10, a4);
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
