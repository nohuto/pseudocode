/*
 * XREFs of ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5794
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5910 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1800D5BD0 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAJ_K0@Z @ 0x1800729F4 (-_EnsureCapacity@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@U.c)
 *     ??0?$CComPtr@UIUnknown@@@ATL@@QEAA@AEBV01@@Z @ 0x1800C54A8 (--0-$CComPtr@UIUnknown@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D53A0 (-_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAssocListBase::GetAssoc(CAssocListBase *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // edx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  CSparseCallback *v13[2]; // [rsp+28h] [rbp-10h] BYREF

  *a4 = 0LL;
  v4 = 0;
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_2;
  v11 = *((_QWORD *)this + 4);
  v12 = 0LL;
  while ( *(_DWORD *)(v11 + 16 * v12) )
  {
    v12 = ++v4;
    if ( (unsigned __int64)v4 >= *((_QWORD *)this + 5) )
      goto LABEL_2;
  }
  v7 = CAssocListBase::_GetOrCreate(this, v4, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a4);
  if ( v7 == -2147023741 )
  {
LABEL_2:
    v13[0] = 0LL;
    v7 = 0;
    v8 = *((_QWORD *)this + 5);
    if ( v8 != *((_QWORD *)this + 7)
      || (v7 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
                 (__int64)this + 32,
                 v8 + 1),
          v7 >= 0) )
    {
      ++*((_QWORD *)this + 5);
      v9 = *((_QWORD *)this + 4) - 16LL + 16LL * *((_QWORD *)this + 5);
      if ( v9 )
      {
        *(_DWORD *)v9 = 0;
        *(_BYTE *)(v9 + 4) = 0;
        ATL::CComPtr<IUnknown>::CComPtr<IUnknown>((__int64 *)(v9 + 8), (__int64 *)v13);
      }
    }
    if ( v7 >= 0 )
      v7 = CAssocListBase::_GetOrCreate(
             this,
             (unsigned int)*((_QWORD *)this + 5) - 1,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a4);
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(v13);
  }
  return (unsigned int)v7;
}
