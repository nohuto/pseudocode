/*
 * XREFs of ?_Free@_bstr_t@@AEAAXXZ @ 0x180017F0C
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__ @ 0x1800477E0 (_dynamic_atexit_destructor_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--_stringPro.c)
 *     ??1_bstr_t@@QEAA@XZ @ 0x1801B004C (--1_bstr_t@@QEAA@XZ.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x1801B0058 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B04B0 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801B2A30 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@Data_t@_bstr_t@@QEAAKXZ @ 0x1801B0B34 (-Release@Data_t@_bstr_t@@QEAAKXZ.c)
 */

void __fastcall _bstr_t::_Free(_bstr_t::Data_t **this)
{
  _bstr_t::Data_t *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    _bstr_t::Data_t::Release(v2);
    *this = 0LL;
  }
}
