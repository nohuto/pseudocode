/*
 * XREFs of ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x180489CDC
 * Callers:
 *     ?CleanupHistoryItems@@YAJ_N@Z @ 0x180489FC8 (-CleanupHistoryItems@@YAJ_N@Z.c)
 * Callees:
 *     ?Compare@CCompareHistoryItems@@QEBAHAEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x18048A25C (-Compare@CCompareHistoryItems@@QEBAHAEBV-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > *this,
        const CCompareHistoryItems *t,
        const Microsoft::WRL::ComPtr<CHistoryItem> *piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 celem; // rax
  int v6; // r11d
  Microsoft::WRL::ComPtr<CHistoryItem> *parray; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  int v10; // eax
  unsigned __int64 v11; // r10
  const Microsoft::WRL::ComPtr<CHistoryItem> *v12; // rbx

  *a4 = 0LL;
  celem = this->_celem;
  v6 = -2147319765;
  if ( !celem )
    return (unsigned int)v6;
  parray = this->_parray;
  v8 = celem - 1;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = CCompareHistoryItems::Compare((CCompareHistoryItems *)this, &parray[(v8 + v9) >> 1], piElem);
    if ( v10 > 0 )
    {
      if ( v11 )
        v8 = v11 - 1;
      else
        v6 = -2147319765;
      goto LABEL_9;
    }
    if ( v10 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v8 < v9 )
      v6 = -2147319765;
    if ( v6 < 0 )
    {
      if ( v10 < 0 )
        v11 = v9;
      goto LABEL_19;
    }
  }
  if ( v11 )
  {
    v12 = &parray[((v8 + v9) >> 1) - 1];
    do
    {
      if ( CCompareHistoryItems::Compare((CCompareHistoryItems *)this, v12, piElem) )
        break;
      --v12;
      --v11;
    }
    while ( v11 );
  }
LABEL_19:
  *a4 = v11;
  return (unsigned int)v6;
}
