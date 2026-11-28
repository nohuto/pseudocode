/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800D54D4
 * Callers:
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800D5700 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802FA0E0 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802FA460 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAJ_K0@Z @ 0x1800729F4 (-_EnsureCapacity@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@U.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x180072ABC (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ?GetAssocTable@CDirectoryAssocList@@UEAAPEBIPEAK@Z @ 0x180091340 (-GetAssocTable@CDirectoryAssocList@@UEAAPEBIPEAK@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1800D5C80 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocListBase::_EnsurePopulatedAndOrdered(CAssocListBase *this)
{
  __int64 v1; // r14
  __int64 v3; // rax
  const unsigned int *(__fastcall *v4)(CDirectoryAssocList *, unsigned int *); // rax
  const unsigned int *AssocTable; // rax
  const unsigned int *v6; // r13
  int v7; // eax
  __int64 v8; // rsi
  int v9; // edi
  unsigned __int64 v10; // r12
  unsigned int v11; // r15d
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  _DWORD *v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // r15
  __int64 v18; // r8
  int v19; // eax
  char v20; // [rsp+20h] [rbp-40h]
  unsigned int v21; // [rsp+24h] [rbp-3Ch]
  unsigned int v22; // [rsp+28h] [rbp-38h] BYREF
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h]
  __int64 v25; // [rsp+40h] [rbp-20h]
  __int64 v26; // [rsp+48h] [rbp-18h]

  v1 = 0LL;
  if ( *((_BYTE *)this + 64) )
  {
    return (unsigned int)*((_DWORD *)this + 17);
  }
  else
  {
    v3 = *(_QWORD *)this;
    *((_BYTE *)this + 64) = 1;
    v4 = *(const unsigned int *(__fastcall **)(CDirectoryAssocList *, unsigned int *))(v3 + 56);
    if ( v4 == CFileAssocList::GetAssocTable )
    {
      AssocTable = CFileAssocList::GetAssocTable(this, &v22);
    }
    else if ( v4 == CDirectoryAssocList::GetAssocTable )
    {
      AssocTable = CDirectoryAssocList::GetAssocTable(this, &v22);
    }
    else
    {
      AssocTable = v4(this, &v22);
    }
    v6 = AssocTable;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v7 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
           (__int64)&v23,
           v22);
    v8 = v24;
    v9 = v7;
    v10 = 0LL;
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        if ( v10 >= v22 )
          goto LABEL_11;
        v11 = v6[v10];
        v12 = 0LL;
        v21 = v11;
        v20 = 0;
        if ( *((_QWORD *)this + 5) )
        {
          v15 = (_DWORD *)*((_QWORD *)this + 4);
          v16 = v15;
          while ( *v16 != v11 )
          {
            ++v12;
            v16 += 4;
            if ( v12 >= *((_QWORD *)this + 5) )
              goto LABEL_7;
          }
          v20 = 1;
          v17 = 16 * v12;
          v1 = *(_QWORD *)&v15[4 * v12 + 2];
          *(_QWORD *)&v15[4 * v12 + 2] = 0LL;
          if ( v12 < *((_QWORD *)this + 5) )
          {
            ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)(v17 + *((_QWORD *)this + 4) + 8LL));
            v18 = *((_QWORD *)this + 5);
            if ( v12 != v18 - 1 )
              memmove(
                (void *)(v17 + *((_QWORD *)this + 4)),
                (const void *)(v17 + *((_QWORD *)this + 4) + 16),
                16 * (v18 - v12) - 16);
            --*((_QWORD *)this + 5);
          }
          v11 = v21;
        }
LABEL_7:
        v9 = 0;
        if ( v8 == v26 )
        {
          v19 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
                  (__int64)&v23,
                  v8 + 1);
          v8 = v24;
          v9 = v19;
          if ( v19 < 0 )
            goto LABEL_26;
        }
        v24 = ++v8;
        v13 = 16 * v8 + v23 - 16;
        if ( !v13 )
          goto LABEL_26;
        *(_BYTE *)(v13 + 4) = v20;
        *(_DWORD *)v13 = v11;
        *(_QWORD *)(v13 + 8) = v1;
        if ( v1 )
          break;
LABEL_10:
        ++v10;
        v1 = 0LL;
        if ( v9 < 0 )
          goto LABEL_11;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
LABEL_26:
      if ( v1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
      goto LABEL_10;
    }
LABEL_11:
    *((_DWORD *)this + 17) = v9;
    if ( v9 >= 0 )
    {
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)this + 32);
      *((_QWORD *)this + 4) = v23;
      *((_QWORD *)this + 6) = v25;
      *((_QWORD *)this + 7) = v26;
      *((_QWORD *)this + 5) = v8;
      v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      v26 = 0LL;
    }
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)&v23);
  }
  return (unsigned int)v9;
}
