/*
 * XREFs of ?_Free@_bstr_t@@AEAAXXZ @ 0x180014C58
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__ @ 0x180045E40 (_dynamic_atexit_destructor_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--_stringPro.c)
 *     ??1_bstr_t@@QEAA@XZ @ 0x180181454 (--1_bstr_t@@QEAA@XZ.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x18018145C (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180181870 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x180183390 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@Data_t@_bstr_t@@QEAAKXZ @ 0x180181DC8 (-Release@Data_t@_bstr_t@@QEAAKXZ.c)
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
