/*
 * XREFs of ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ @ 0x1802AB880
 * Callers:
 *     _COperator::COperator_::_1_::dtor$0 @ 0x1802AB7BD (_COperator--COperator_--_1_--dtor$0.c)
 *     _COperator::_COperator_::_1_::dtor$0 @ 0x1802AB9A0 (_COperator--_COperator_--_1_--dtor$0.c)
 *     _CConnectionInfoList::CConnectionInfoList_::_1_::dtor$0 @ 0x1802AF39C (_CConnectionInfoList--CConnectionInfoList_--_1_--dtor$0.c)
 *     _CConnectionInfoList::_CConnectionInfoList_::_1_::dtor$0 @ 0x1802AF50F (_CConnectionInfoList--_CConnectionInfoList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::CTrustedCertificateList_::_1_::dtor$0 @ 0x1802AFDF8 (_CTrustedCertificateList--CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::_CTrustedCertificateList_::_1_::dtor$0 @ 0x1802AFF3B (_CTrustedCertificateList--_CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CConnectionInfo::CConnectionInfo_::_1_::dtor$0 @ 0x1802B0640 (_CConnectionInfo--CConnectionInfo_--_1_--dtor$0.c)
 *     _CConnectionInfo::_CConnectionInfo_::_1_::dtor$0 @ 0x1802B07F8 (_CConnectionInfo--_CConnectionInfo_--_1_--dtor$0.c)
 *     _CTrustedCertificate::CTrustedCertificate_::_1_::dtor$0 @ 0x1802B19AD (_CTrustedCertificate--CTrustedCertificate_--_1_--dtor$0.c)
 *     _CTrustedCertificate::_CTrustedCertificate_::_1_::dtor$0 @ 0x1802B1AF8 (_CTrustedCertificate--_CTrustedCertificate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 + 8;
  if ( *(_BYTE *)(v1 + 40) )
  {
    *(_BYTE *)(v1 + 40) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)v1);
  }
}
