/*
 * XREFs of ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802AE520
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InternalSetAtIndex@AEBV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAX_KAEBV?$CComPtr@UIAssociationElement@@@ATL@@@Z @ 0x18000F09C (--$_InternalSetAtIndex@AEBV-$CComPtr@UIAssociationElement@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x18000F0D0 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocList::Append(CAssocList *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = AssocElemCreateForClass(a2, a3, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v7);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 4);
    v4 = 0;
    if ( v5 != *((_QWORD *)this + 6)
      || (v4 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                 (__int64)this + 24,
                 v5 + 1),
          v4 >= 0) )
    {
      CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_InternalSetAtIndex<ATL::CComPtr<IAssociationElement> const &>(
        (__int64 *)this + 3,
        (*((_QWORD *)this + 4))++,
        (__int64 *)&v7);
    }
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v7);
  return (unsigned int)v4;
}
