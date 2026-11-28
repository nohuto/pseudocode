/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x180103A38
 * Callers:
 *     _UtilGetDeviceClass_::_1_::dtor$0 @ 0x180091065 (_UtilGetDeviceClass_--_1_--dtor$0.c)
 *     _UtilGetMarkerFileData_::_1_::dtor$0 @ 0x180091077 (_UtilGetMarkerFileData_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$0 @ 0x1800915F2 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1800915FE (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x18009160A (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x180091616 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x180091622 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x18009162E (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x18009163A (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$7 @ 0x180091646 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$7.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$0 @ 0x180091658 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$1 @ 0x180091664 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$2 @ 0x180091670 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$3 @ 0x18009167C (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$4 @ 0x180091688 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$5 @ 0x180091694 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$6 @ 0x1800916A0 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$7 @ 0x1800916AC (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$7.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$8 @ 0x1800916B8 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$8.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$9 @ 0x1800916C4 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$9.c)
 *     _CTpRequestMessage::PopulateOsSection_::_1_::dtor$10 @ 0x1800916D0 (_CTpRequestMessage--PopulateOsSection_--_1_--dtor$10.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$2 @ 0x180091948 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$2.c)
 *     _CHttpRequest::CreateConnectionAndSendRequest_::_1_::dtor$0 @ 0x180097FD7 (_CHttpRequest--CreateConnectionAndSendRequest_--_1_--dtor$0.c)
 *     _CHttpRequest::CreateConnectionAndSendRequest_::_1_::dtor$1 @ 0x180097FE3 (_CHttpRequest--CreateConnectionAndSendRequest_--_1_--dtor$1.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$3 @ 0x18009802B (_CHttpRequest--_CHttpRequest_--_1_--dtor$3.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$4 @ 0x18009803E (_CHttpRequest--_CHttpRequest_--_1_--dtor$4.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$5 @ 0x180098051 (_CHttpRequest--_CHttpRequest_--_1_--dtor$5.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$6 @ 0x180098064 (_CHttpRequest--_CHttpRequest_--_1_--dtor$6.c)
 *     _CHttpRequest::DiscoverProxyInfoForUrl_::_1_::dtor$0 @ 0x18009809E (_CHttpRequest--DiscoverProxyInfoForUrl_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$0 @ 0x180103786 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$1 @ 0x180103792 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$2 @ 0x18010379E (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CString::~CString(void **this)
{
  CString::UnInitialize(this, 1);
}
