/*
 * XREFs of ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802AE5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InternalSetAtIndex@AEBV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAX_KAEBV?$CComPtr@UIAssociationElement@@@ATL@@@Z @ 0x18000F09C (--$_InternalSetAtIndex@AEBV-$CComPtr@UIAssociationElement@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x18000F0D0 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocList::InsertAtFront(CAssocList *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v4; // edi
  __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  void *v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  v4 = AssocElemCreateForClass(a2, a3, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v9);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 4);
    v4 = 0;
    v6 = v5 ? v5 + 1 : 1LL;
    if ( v6 <= *((_QWORD *)this + 6)
      || (v4 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                 (__int64)this + 24,
                 v6),
          v4 >= 0) )
    {
      v7 = *((_QWORD *)this + 4);
      if ( v7 )
        memmove((void *)(*((_QWORD *)this + 3) + 8LL), *((const void **)this + 3), 8 * v7);
      *((_QWORD *)this + 4) = v6;
      if ( v4 >= 0 )
        CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_InternalSetAtIndex<ATL::CComPtr<IAssociationElement> const &>(
          (__int64 *)this + 3,
          0LL,
          (__int64 *)&v9);
    }
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v9);
  return (unsigned int)v4;
}
