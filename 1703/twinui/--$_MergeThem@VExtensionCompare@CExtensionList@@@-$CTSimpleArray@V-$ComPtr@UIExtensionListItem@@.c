/*
 * XREFs of ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1804BA2B4
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1804B9F00 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x1804BAC44 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeThem<CExtensionList::ExtensionCompare>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *this,
        CExtensionList::ExtensionCompare *tcompare,
        unsigned __int64 iFirst,
        unsigned __int64 cElems)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  Microsoft::WRL::ComPtr<IExtensionListItem> *v8; // rdi
  unsigned __int64 v9; // r12
  __int64 v10; // rbp
  char v11; // si
  __int64 v12; // r14
  const Microsoft::WRL::ComPtr<IExtensionListItem> *v13; // rbx
  unsigned __int64 v14; // [rsp+60h] [rbp+8h]

  v4 = cElems >> 1;
  v6 = cElems >> 1;
  v8 = &this->_parray[iFirst];
  v14 = cElems >> 1;
  memcpy_0(this->_parrayT, v8, v6 * 8);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    if ( CExtensionList::ExtensionCompare::Compare(tcompare, &this->_parrayT[v10], v13) <= 0 )
    {
      memmove(v8, &this->_parrayT[v10], 8uLL);
      ++v12;
      ++v10;
      ++v8;
      if ( v10 == v14 )
        v11 = 1;
    }
    else
    {
      memmove(v8++, v13, 8uLL);
      ++v12;
      ++v9;
      ++v13;
      if ( v9 == cElems )
      {
        memcpy_0(v8, &this->_parrayT[v10], 8 * (cElems - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
}
