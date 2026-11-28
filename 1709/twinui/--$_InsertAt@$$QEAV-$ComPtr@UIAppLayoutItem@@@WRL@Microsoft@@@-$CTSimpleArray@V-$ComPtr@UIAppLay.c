/*
 * XREFs of ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x180022618
 * Callers:
 *     ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x1800642FC (-_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z.c)
 *     ?_CommitGutters@CAppLayout@@AEAAJXZ @ 0x1804A9340 (-_CommitGutters@CAppLayout@@AEAAJXZ.c)
 *     ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804A9A1C (-_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *t,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *iElem)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *celem; // rax
  HRESULT v4; // edi
  unsigned __int64 v8; // rbp
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v9; // r8
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // rcx

  celem = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)this->_celem;
  v4 = 0;
  if ( iElem >= celem )
    celem = iElem;
  v8 = (unsigned __int64)&celem->ptr_ + 1;
  if ( (unsigned __int64)&celem->ptr_ + 1 <= this->_celemCapacity
    || (v4 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               this,
               (unsigned __int64)&celem->ptr_ + 1,
               iElem),
        v4 >= 0) )
  {
    v9 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)this->_celem;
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
