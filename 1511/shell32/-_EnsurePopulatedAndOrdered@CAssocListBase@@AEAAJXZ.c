/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x180080B94
 * Callers:
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x180080E10 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180293C30 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180294180 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x180081310 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAJ_K0@Z @ 0x1800BE968 (-_EnsureCapacity@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@U.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1800BEA28 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x1800BEB08 (--_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocListBase::_EnsurePopulatedAndOrdered(CAssocListBase *this)
{
  __int64 v1; // r15
  __int64 v3; // rax
  const unsigned int *(__fastcall *v4)(CFileAssocList *__hidden, unsigned int *); // rbx
  const unsigned int *AssocTable; // rax
  const unsigned int *v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r14
  int v10; // esi
  unsigned __int64 v11; // r12
  unsigned int v12; // r13d
  unsigned __int64 v13; // rbx
  int v15; // eax
  _DWORD *v16; // rcx
  _DWORD *v17; // rax
  __int64 v18; // rsi
  __int64 v19; // r8
  char v20; // [rsp+20h] [rbp-40h]
  const unsigned int *v21; // [rsp+28h] [rbp-38h]
  unsigned int v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h]
  __int64 v25; // [rsp+48h] [rbp-18h]
  __int64 v26; // [rsp+50h] [rbp-10h]

  v1 = 0LL;
  if ( *((_BYTE *)this + 64) )
  {
    return (unsigned int)*((_DWORD *)this + 17);
  }
  else
  {
    v3 = *(_QWORD *)this;
    *((_BYTE *)this + 64) = 1;
    v4 = *(const unsigned int *(__fastcall **)(CFileAssocList *__hidden, unsigned int *))(v3 + 56);
    if ( v4 == CFileAssocList::GetAssocTable )
      AssocTable = CFileAssocList::GetAssocTable(this, &v22);
    else
      AssocTable = v4(this, &v22);
    v6 = AssocTable;
    v21 = AssocTable;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v7 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
           &v23,
           v22);
    v9 = v24;
    v10 = v7;
    v11 = 0LL;
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        if ( v11 >= v22 )
          goto LABEL_11;
        v12 = v6[v11];
        v13 = 0LL;
        v20 = 0;
        if ( *((_QWORD *)this + 5) )
        {
          v16 = (_DWORD *)*((_QWORD *)this + 4);
          v17 = v16;
          while ( *v17 != v12 )
          {
            ++v13;
            v17 += 4;
            if ( v13 >= *((_QWORD *)this + 5) )
              goto LABEL_7;
          }
          v20 = 1;
          v18 = 16 * v13;
          v1 = *(_QWORD *)&v16[4 * v13 + 2];
          *(_QWORD *)&v16[4 * v13 + 2] = 0LL;
          if ( v13 < *((_QWORD *)this + 5) )
          {
            CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'(
              (CAssocListBase::ASSOC_ELEMENT *)(v18 + *((_QWORD *)this + 4)),
              v8);
            v19 = *((_QWORD *)this + 5);
            if ( v13 != v19 - 1 )
              memmove(
                (void *)(v18 + *((_QWORD *)this + 4)),
                (const void *)(v18 + *((_QWORD *)this + 4) + 16),
                16 * (v19 - v13) - 16);
            --*((_QWORD *)this + 5);
          }
        }
LABEL_7:
        v10 = 0;
        if ( v9 == v26 )
        {
          v15 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
                  &v23,
                  v9 + 1);
          v9 = v24;
          v10 = v15;
          if ( v15 < 0 )
            goto LABEL_25;
        }
        v24 = ++v9;
        v8 = 16 * v9 + v23 - 16;
        if ( !v8 )
          goto LABEL_25;
        *(_BYTE *)(v8 + 4) = v20;
        *(_DWORD *)v8 = v12;
        *(_QWORD *)(v8 + 8) = v1;
        if ( v1 )
          break;
LABEL_10:
        v6 = v21;
        ++v11;
        v1 = 0LL;
        if ( v10 < 0 )
          goto LABEL_11;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
LABEL_25:
      if ( v1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
      goto LABEL_10;
    }
LABEL_11:
    *((_DWORD *)this + 17) = v10;
    if ( v10 >= 0 )
    {
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((char *)this + 32);
      *((_QWORD *)this + 4) = v23;
      *((_QWORD *)this + 6) = v25;
      *((_QWORD *)this + 7) = v26;
      *((_QWORD *)this + 5) = v9;
      v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      v26 = 0LL;
    }
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll(&v23);
  }
  return (unsigned int)v10;
}
