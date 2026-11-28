/*
 * XREFs of ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x1800D9454
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800C435C (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 *     ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800CB5D4 (-RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchTh.c)
 *     ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_f388ba99653cfb86d5d2a92c071f58bb___ @ 0x1802F2880 (ObservableProperty_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_s.c)
 *     ObservableProperty_bool_::AddListener__lambda_dcff52c4f625f8ebd2d760e1ea2509df___ @ 0x1803015E0 (ObservableProperty_bool_--AddListener__lambda_dcff52c4f625f8ebd2d760e1ea2509df___.c)
 *     ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_10e388c4899d955c4477ca02a6124239___ @ 0x180302700 (ObservableProperty_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPoli_ea_180302700.c)
 *     ObservableProperty_bool_::AddListener__lambda_8bd75da1babdf090c14b71f52068b8be___ @ 0x1803027AC (ObservableProperty_bool_--AddListener__lambda_8bd75da1babdf090c14b71f52068b8be___.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback> > > *this,
        Microsoft::WRL::ComPtr<IObservablePropertyCallback> *t,
        IMalloc *a3)
{
  __int64 result; // rax
  unsigned __int64 celem; // rcx
  unsigned __int64 celemCapacity; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  __int64 v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  bool v13; // cc
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r14
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v16; // rsi
  unsigned __int64 v17; // rbp
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v18; // r8
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+18h] BYREF

  ppMalloc = a3;
  result = 0LL;
  celem = this->_celem;
  celemCapacity = this->_celemCapacity;
  if ( celem != celemCapacity )
  {
LABEL_21:
    v18 = &this->_parray[this->_celem++];
    if ( v18 )
    {
      v18->ptr_ = 0LL;
      if ( v18 != t )
      {
        v18->ptr_ = t->ptr_;
        t->ptr_ = 0LL;
      }
    }
    return result;
  }
  v8 = celem + 1;
  v9 = 4294967294LL;
  result = 2147942522LL;
  if ( v8 > 0xFFFFFFFE || (result = 0LL, v8 <= celemCapacity) )
  {
LABEL_20:
    if ( (int)result < 0 )
      return result;
    goto LABEL_21;
  }
  v10 = 2 * celemCapacity;
  if ( is_mul_ok(celemCapacity, 2uLL) )
  {
    result = 0LL;
  }
  else
  {
    v10 = -1LL;
    result = 2147942934LL;
  }
  if ( (int)result >= 0 )
  {
    v11 = v10 - celemCapacity;
    v12 = celemCapacity + 4096;
    v13 = v11 <= 0x1000;
    v14 = v8;
    if ( v13 )
      v12 = v10;
    if ( v8 <= v12 )
      v14 = v12;
    if ( v14 <= 0xFFFFFFFE )
    {
      v9 = v12;
      if ( v8 > v12 )
        v9 = v8;
    }
    v15 = 8 * v9;
    if ( is_mul_ok(v9, 8uLL) )
    {
      v16 = (Microsoft::WRL::ComPtr<IObservablePropertyCallback> *)CoTaskMemRealloc(this->_parray, 8 * v9);
      if ( !v16 )
        return 2147942414LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v17 = ppMalloc->GetSize(ppMalloc, v16);
        ppMalloc->Release(ppMalloc);
        if ( v17 > v15 )
          memset_0(&v16[v15 / 8], 0, v17 - v15);
      }
      result = 0LL;
      this->_celemCapacity = v9;
      this->_parray = v16;
    }
    else
    {
      result = 2147942934LL;
    }
    goto LABEL_20;
  }
  return result;
}
