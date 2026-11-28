/*
 * XREFs of ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021CAE0
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18021A060 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x18021AA48 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18021AE34 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021C96C (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18021D2E8 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18021979C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAJ_K@Z @ 0x18021C880 (-RemoveAndReleaseAt@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveO.c)
 */

__int64 __fastcall TemplateDownloadHelpers::RemoveTemplateFromArray(
        CSimpleCaseInsensitiveOrdinalStringArray *rgArray,
        const wchar_t *pszTemplateId)
{
  unsigned int v3; // ebx
  LPCWCH v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 nIndex; // [rsp+40h] [rbp+18h] BYREF

  v5 = pszTemplateId;
  v3 = 0;
  if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              rgArray,
              (const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *)pszTemplateId,
              &v5,
              &nIndex) >= 0 )
    return (unsigned int)CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAt(
                           rgArray,
                           nIndex);
  return v3;
}
