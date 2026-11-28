/*
 * XREFs of ??$_InsertAt@$$QEAV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_K@Z @ 0x1801613D0
 * Callers:
 *     ?v_AddChildToArray@CVirtualDesktopContainerElement@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180311500 (-v_AddChildToArray@CVirtualDesktopContainerElement@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800D2AC8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::_InsertAt<Microsoft::WRL::ComPtr<IMultitaskingViewElement> &&>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement> > > *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *t,
        IMalloc *iElem)
{
  IMalloc *celem; // rax
  int v4; // edi
  unsigned __int64 v8; // rbp
  IMalloc *v9; // r8
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v10; // rcx

  celem = (IMalloc *)this->_celem;
  v4 = 0;
  if ( iElem >= celem )
    celem = iElem;
  v8 = (unsigned __int64)&celem->__vftable + 1;
  if ( (unsigned __int64)&celem->__vftable + 1 <= this->_celemCapacity
    || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::_EnsureCapacity(
               this,
               (unsigned __int64)&celem->__vftable + 1,
               iElem),
        v4 >= 0) )
  {
    v9 = (IMalloc *)this->_celem;
    if ( iElem < v9 )
      memmove(&this->_parray[(_QWORD)iElem + 1], &this->_parray[(_QWORD)iElem], 8 * ((char *)v9 - (char *)iElem));
    this->_celem = v8;
    if ( v4 >= 0 )
    {
      v10 = &this->_parray[(_QWORD)iElem];
      if ( v10 )
      {
        v10->ptr_ = 0LL;
        if ( v10 != t )
        {
          v10->ptr_ = t->ptr_;
          t->ptr_ = 0LL;
        }
      }
    }
  }
  return (unsigned int)v4;
}
