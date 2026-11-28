/*
 * XREFs of ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x1803494C8
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x18034EC14 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x180472840 (--$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV-$CDSA@UALCOLINFO@CColum.c)
 *     ?AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z @ 0x1804729B0 (-AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18009E4B0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<CColumnList::ALCOLINFO>::Create(CDSA_Base<CColumnList::ALCOLINFO> *this, int cItemGrow)
{
  _DSA *v3; // rax

  v3 = g_pfn_DSA_Create(24, cItemGrow);
  this->m_hdsa = v3;
  return v3 != 0LL;
}
