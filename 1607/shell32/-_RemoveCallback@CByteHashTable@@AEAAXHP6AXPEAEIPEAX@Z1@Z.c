/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800C8308
 * Callers:
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18002AF88 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180079CAC (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x18007F774 (--1CBitBucket@@AEAA@XZ.c)
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x18007F850 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 *     ??_GCUrlCapabilityCache@@QEAAPEAXI@Z @ 0x1800864D4 (--_GCUrlCapabilityCache@@QEAAPEAXI@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4 (-_ProcessDetach@@YAXH@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x1802B737C (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802B7410 (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x1802FC1C8 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x1803D3ADC (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x18048F624 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x1800C88E0 (-s_DestroyCallback@-$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (__fastcall *a3)(unsigned __int8 *, __int64, void *),
        void *a4)
{
  __int64 i; // rsi
  _QWORD *v8; // rdi
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rdx
  unsigned __int8 *v12; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD **)(*((_QWORD *)this + 2) + 8 * i);
    while ( v8 )
    {
      if ( a3 )
      {
        v11 = *((unsigned int *)this + 6);
        v12 = (unsigned __int8 *)v8 + *((unsigned int *)this + 7);
        if ( (char *)a3 == (char *)CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback )
          CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback(v12, v11, a4);
        else
          a3(v12, v11, a4);
      }
      v10 = v8;
      v8 = (_QWORD *)*v8;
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
