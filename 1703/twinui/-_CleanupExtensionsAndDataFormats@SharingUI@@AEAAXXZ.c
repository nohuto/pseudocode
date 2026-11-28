/*
 * XREFs of ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x180410374
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x18040F2F0 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x1804114BC (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

void __fastcall SharingUI::_CleanupExtensionsAndDataFormats(SharingUI *this)
{
  __int64 v1; // rbx
  CCoSimpleArray<unsigned short *,4294967294,CSimpleArrayStandardCompareHelper<unsigned short *> > *p_rgpszDataFormats; // r15
  wchar_t **parray; // rdi
  unsigned __int64 celem; // rax
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  wchar_t **v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi

  v1 = 0LL;
  p_rgpszDataFormats = &this->_rgpszDataFormats;
  parray = this->_rgpszDataFormats._parray;
  celem = this->_rgpszDataFormats._celem;
  v6 = 0LL;
  v7 = (8 * celem + 7) >> 3;
  if ( parray > &parray[celem] )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      CoTaskMemFree(*parray);
      ++v6;
      ++parray;
    }
    while ( v6 != v7 );
  }
  v8 = this->_rgpszFileExtensions._parray;
  v9 = this->_rgpszFileExtensions._celem;
  v10 = (8 * v9 + 7) >> 3;
  if ( v8 > &v8[v9] )
    v10 = 0LL;
  if ( v10 )
  {
    do
    {
      CoTaskMemFree(*v8);
      ++v1;
      ++v8;
    }
    while ( v1 != v10 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)p_rgpszDataFormats);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgpszFileExtensions);
}
