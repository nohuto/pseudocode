/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18002FC90
 * Callers:
 *     ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BDB20 (-GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800C2C60 (-GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800CC110 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddObject(CEnumerableObjectCollection *this, IAppLayoutItem *punk)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *iGrowBy; // r8
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *p_spaObjects; // rbx
  HRESULT v4; // esi
  __int64 result; // rax
  unsigned __int64 celemCapacity; // r9
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r15
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v11; // rbp
  unsigned __int64 v12; // r12
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v14; // rdx
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+8h] BYREF

  iGrowBy = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)this->_iGrowBy;
  p_spaObjects = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_spaObjects;
  v4 = 0;
  result = 2147942522LL;
  if ( (unsigned __int64)iGrowBy <= 0xFFFFFFFE )
  {
    celemCapacity = this->_spaObjects._celemCapacity;
    result = 0LL;
    if ( (unsigned __int64)iGrowBy > celemCapacity )
    {
      v8 = 2 * celemCapacity;
      if ( !is_mul_ok(celemCapacity, 2uLL) )
        return 2147942934LL;
      if ( celemCapacity > 0x1000 )
        v8 = celemCapacity + 4096;
      if ( (unsigned __int64)iGrowBy <= v8 )
        v9 = v8;
      else
        v9 = this->_iGrowBy;
      if ( v9 > 0xFFFFFFFE )
      {
        v8 = 4294967294LL;
      }
      else if ( (unsigned __int64)iGrowBy > v8 )
      {
        v8 = this->_iGrowBy;
      }
      v10 = 8 * v8;
      if ( is_mul_ok(v8, 8uLL) )
      {
        v11 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)CoTaskMemRealloc(p_spaObjects->_parray, 8 * v8);
        if ( !v11 )
          return 2147942414LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v12 = ppMalloc->GetSize(ppMalloc, v11);
          ppMalloc->Release(ppMalloc);
          if ( v12 > v10 )
            memset_0(&v11[v10 / 8], 0, v12 - v10);
        }
        result = 0LL;
        p_spaObjects->_celemCapacity = v8;
        p_spaObjects->_parray = v11;
      }
      else
      {
        result = 2147942934LL;
      }
    }
  }
  if ( (int)result >= 0 )
  {
    celem = p_spaObjects->_celem;
    if ( celem != p_spaObjects->_celemCapacity
      || (v4 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 p_spaObjects,
                 celem + 1,
                 iGrowBy),
          v4 >= 0) )
    {
      v14 = &p_spaObjects->_parray[p_spaObjects->_celem++];
      if ( v14 )
        v14->ptr_ = punk;
    }
    if ( v4 >= 0 )
      punk->AddRef(punk);
    return (unsigned int)v4;
  }
  return result;
}
