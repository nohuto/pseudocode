/*
 * XREFs of Template_zzq @ 0x1802174B4
 * Callers:
 *     _lambda_3800f917df4408ed59427c6f73458714_::operator() @ 0x18020BF28 (_lambda_3800f917df4408ed59427c6f73458714_--operator().c)
 *     _lambda_3e276f4b48547f9d9f37b7ef7560e574_::operator() @ 0x18020C1BC (_lambda_3e276f4b48547f9d9f37b7ef7560e574_--operator().c)
 *     _lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::operator() @ 0x18020CA0C (_lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_--operator().c)
 *     _lambda_b40119ffc6b379251e86d39be31dfe72_::operator() @ 0x18020CBB4 (_lambda_b40119ffc6b379251e86d39be31dfe72_--operator().c)
 *     _lambda_c18381b8f2f999f41a7fdac1b40275d9_::operator() @ 0x18020CD4C (_lambda_c18381b8f2f999f41a7fdac1b40275d9_--operator().c)
 *     _lambda_e5896bf91e23663033835a459129a2ad_::operator() @ 0x18020D180 (_lambda_e5896bf91e23663033835a459129a2ad_--operator().c)
 *     _lambda_e63a2128ba2c2bf256b1682d6a85849e_::operator() @ 0x18020D5DC (_lambda_e63a2128ba2c2bf256b1682d6a85849e_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021C730 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180228C50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180228F38 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzq(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const wchar_t *_Arg1,
        const wchar_t *_Arg2,
        const unsigned int RegHandle)
{
  __int64 v5; // rax
  unsigned int v7; // r10d
  __int64 v8; // rcx
  unsigned int v9; // edx
  bool v10; // zf
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-48h] BYREF

  v5 = -1LL;
  v7 = 10;
  if ( _Arg1 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _Arg1[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  EventData[0].Size = v9;
  EventData[0].Reserved = 0;
  if ( !_Arg1 )
    _Arg1 = L"NULL";
  EventData[0].Ptr = (unsigned __int64)_Arg1;
  v10 = _Arg2 == 0LL;
  if ( _Arg2 )
  {
    do
      ++v5;
    while ( _Arg2[v5] );
    v7 = 2 * v5 + 2;
    v10 = _Arg2 == 0LL;
  }
  if ( v10 )
    _Arg2 = L"NULL";
  EventData[1].Size = v7;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  EventData[1].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[2].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 3u, EventData);
}
