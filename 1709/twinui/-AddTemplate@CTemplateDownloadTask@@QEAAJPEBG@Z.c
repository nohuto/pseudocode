/*
 * XREFs of ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801FCDAC
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801FD65C (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801FDB74 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801FBE8C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801FCE40 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloadTask::AddTemplate(CTemplateDownloadTask *this, const wchar_t *pszTemplateId)
{
  signed int v3; // edi
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  LPCWCH v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 nIndex; // [rsp+58h] [rbp+10h] BYREF

  v9 = pszTemplateId;
  v3 = 0;
  if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                       &this->_sprgTemplates,
                       (const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *)pszTemplateId,
                       &v9,
                       &nIndex) == -2147319765 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( pszTemplateId[v5] );
    v6 = v5 + 1;
    v7 = v6 + this->_nUrlLength;
    v3 = v7 > 0x800 ? 0x8007007A : 0;
    if ( v7 <= 0x800 )
    {
      v3 = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgTemplates, pszTemplateId);
      if ( v3 >= 0 )
        this->_nUrlLength += v6;
    }
  }
  return (unsigned int)v3;
}
