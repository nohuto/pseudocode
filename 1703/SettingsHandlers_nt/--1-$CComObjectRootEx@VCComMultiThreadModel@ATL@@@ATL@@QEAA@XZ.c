/*
 * XREFs of ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ @ 0x18024DCFC
 * Callers:
 *     _COperator::COperator_::_1_::dtor$0 @ 0x18024DC41 (_COperator--COperator_--_1_--dtor$0.c)
 *     _COperator::_COperator_::_1_::dtor$0 @ 0x18024DE3E (_COperator--_COperator_--_1_--dtor$0.c)
 *     _CConnectionInfoList::CConnectionInfoList_::_1_::dtor$0 @ 0x180251710 (_CConnectionInfoList--CConnectionInfoList_--_1_--dtor$0.c)
 *     _CConnectionInfoList::_CConnectionInfoList_::_1_::dtor$0 @ 0x18025187D (_CConnectionInfoList--_CConnectionInfoList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::CTrustedCertificateList_::_1_::dtor$0 @ 0x180251F4C (_CTrustedCertificateList--CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::_CTrustedCertificateList_::_1_::dtor$0 @ 0x18025208D (_CTrustedCertificateList--_CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CConnectionInfo::CConnectionInfo_::_1_::dtor$0 @ 0x1802528B4 (_CConnectionInfo--CConnectionInfo_--_1_--dtor$0.c)
 *     _CConnectionInfo::_CConnectionInfo_::_1_::dtor$0 @ 0x180252A6A (_CConnectionInfo--_CConnectionInfo_--_1_--dtor$0.c)
 *     _CTrustedCertificate::CTrustedCertificate_::_1_::dtor$0 @ 0x180253BC1 (_CTrustedCertificate--CTrustedCertificate_--_1_--dtor$0.c)
 *     _CTrustedCertificate::_CTrustedCertificate_::_1_::dtor$0 @ 0x180253D0E (_CTrustedCertificate--_CTrustedCertificate_--_1_--dtor$0.c)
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
