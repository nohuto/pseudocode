/*
 * XREFs of ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ @ 0x180209BD4
 * Callers:
 *     _COperator::COperator_::_1_::dtor$0 @ 0x180209B19 (_COperator--COperator_--_1_--dtor$0.c)
 *     _COperator::_COperator_::_1_::dtor$0 @ 0x180209CF6 (_COperator--_COperator_--_1_--dtor$0.c)
 *     _CConnectionInfoList::CConnectionInfoList_::_1_::dtor$0 @ 0x18020D6B0 (_CConnectionInfoList--CConnectionInfoList_--_1_--dtor$0.c)
 *     _CConnectionInfoList::_CConnectionInfoList_::_1_::dtor$0 @ 0x18020D7F1 (_CConnectionInfoList--_CConnectionInfoList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::CTrustedCertificateList_::_1_::dtor$0 @ 0x18020E1B0 (_CTrustedCertificateList--CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::_CTrustedCertificateList_::_1_::dtor$0 @ 0x18020E31D (_CTrustedCertificateList--_CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CConnectionInfo::CConnectionInfo_::_1_::dtor$0 @ 0x18020EB08 (_CConnectionInfo--CConnectionInfo_--_1_--dtor$0.c)
 *     _CConnectionInfo::_CConnectionInfo_::_1_::dtor$0 @ 0x18020ECBE (_CConnectionInfo--_CConnectionInfo_--_1_--dtor$0.c)
 *     _CTrustedCertificate::CTrustedCertificate_::_1_::dtor$0 @ 0x18020FEFD (_CTrustedCertificate--CTrustedCertificate_--_1_--dtor$0.c)
 *     _CTrustedCertificate::_CTrustedCertificate_::_1_::dtor$0 @ 0x18021004A (_CTrustedCertificate--_CTrustedCertificate_--_1_--dtor$0.c)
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
