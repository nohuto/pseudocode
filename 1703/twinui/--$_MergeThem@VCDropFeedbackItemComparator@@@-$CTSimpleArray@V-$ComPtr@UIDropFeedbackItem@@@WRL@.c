/*
 * XREFs of ??$_MergeThem@VCDropFeedbackItemComparator@@@?$CTSimpleArray@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@@@QEAAXAEBVCDropFeedbackItemComparator@@_K1@Z @ 0x18048FF64
 * Callers:
 *     ??$_MergeSort@VCDropFeedbackItemComparator@@@?$CTSimpleArray@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@@@QEAAXAEBVCDropFeedbackItemComparator@@_K1@Z @ 0x18048FE6C (--$_MergeSort@VCDropFeedbackItemComparator@@@-$CTSimpleArray@V-$ComPtr@UIDropFeedbackItem@@@WRL@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?Compare@CDropFeedbackItemComparator@@QEBAHV?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@0@Z @ 0x180490368 (-Compare@CDropFeedbackItemComparator@@QEBAHV-$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@0@Z.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IDropFeedbackItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDropFeedbackItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem>>>::_MergeThem<CDropFeedbackItemComparator>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IDropFeedbackItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDropFeedbackItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem> > > *this,
        IAppLayoutItem *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 tcompare)
{
  Microsoft::WRL::ComPtr<IDropFeedbackItem> *parray; // rax
  unsigned __int64 v5; // rsi
  Microsoft::WRL::ComPtr<IDropFeedbackItem> *parrayT; // rcx
  size_t v8; // rbx
  Microsoft::WRL::ComPtr<IDropFeedbackItem> *v10; // rdi
  unsigned __int64 v11; // r12
  __int64 v12; // r14
  char v13; // si
  __int64 v14; // rbp
  IAppLayoutItem **v15; // rbx
  CDropFeedbackItemComparator *v16; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v17; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v18; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v19; // [rsp+70h] [rbp+18h]

  v18.ptr_ = iFirst;
  parray = this->_parray;
  v5 = tcompare >> 1;
  parrayT = this->_parrayT;
  v8 = tcompare >> 1;
  v10 = &parray[cElems];
  v19 = tcompare >> 1;
  memcpy_0(parrayT, v10, v8 * 8);
  v11 = v5;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = (IAppLayoutItem **)&v10[v8];
  do
  {
    v18.ptr_ = *v15;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
    v17.ptr_ = (IAppLayoutItem *)this->_parrayT[v12].ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
    if ( CDropFeedbackItemComparator::Compare(
           v16,
           (Microsoft::WRL::ComPtr<IDropFeedbackItem>)&v17,
           (Microsoft::WRL::ComPtr<IDropFeedbackItem>)&v18) <= 0 )
    {
      memmove(v10, &this->_parrayT[v12], 8uLL);
      ++v14;
      ++v12;
      ++v10;
      if ( v12 == v19 )
        v13 = 1;
    }
    else
    {
      memmove(v10++, v15, 8uLL);
      ++v14;
      ++v11;
      ++v15;
      if ( v11 == tcompare )
      {
        memcpy_0(v10, &this->_parrayT[v12], 8 * (tcompare - v14));
        v13 = 1;
      }
    }
  }
  while ( !v13 );
}
