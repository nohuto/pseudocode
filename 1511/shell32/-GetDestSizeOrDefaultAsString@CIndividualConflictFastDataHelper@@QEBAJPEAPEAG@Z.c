/*
 * XREFs of ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x180472FFC
 * Callers:
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x180472C40 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180475718 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z @ 0x180476BB0 (-_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUta.c)
 */

__int64 __fastcall CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
        CIndividualConflictFastDataHelper *this,
        unsigned __int16 **a2)
{
  unsigned __int16 **v3; // [rsp+20h] [rbp-38h]
  struct tagPROPVARIANT v4; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)this + 1) + 48LL) == -1LL )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             33196LL,
             0xFFFFu,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
             v3,
             a2);
  v4.hVal.QuadPart = *(_QWORD *)(*((_QWORD *)this + 1) + 48LL);
  v4.vt = 21;
  return CIndividualConflictFastDataHelper::_ConvertPropVariantToString(this, &PKEY_Size, &v4, PDFF_DEFAULT, a2);
}
