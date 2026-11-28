/*
 * XREFs of ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x1804A9FD0
 * Callers:
 *     ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x1804A9E70 (--$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV-$CDSA@UALCOLINFO@CColum.c)
 *     ?AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z @ 0x1804A9F50 (-AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800B15A0 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<CColumnList::ALCOLINFO>::AppendItem(
        CDSA_Base<CColumnList::ALCOLINFO> *this,
        const CColumnList::ALCOLINFO *pitem,
        int *a3)
{
  int inserted; // eax
  unsigned int v4; // ecx

  inserted = DSA_InsertItem(this->m_hdsa, 0x7FFFFFFF, pitem);
  v4 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v4;
}
