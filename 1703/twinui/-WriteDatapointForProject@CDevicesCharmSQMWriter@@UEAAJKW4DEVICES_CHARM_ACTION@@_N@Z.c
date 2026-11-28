/*
 * XREFs of ?WriteDatapointForProject@CDevicesCharmSQMWriter@@UEAAJKW4DEVICES_CHARM_ACTION@@_N@Z @ 0x1803FAD80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForProject(
        CDevicesCharmSQMWriter *this,
        unsigned int cNumberOfItems,
        unsigned int action,
        bool fErrorShow)
{
  _SQM_STREAM_ENTRY_EX rgStreamEntries[5]; // [rsp+30h] [rbp-9h] BYREF

  rgStreamEntries[2].val.dwVal = cNumberOfItems;
  rgStreamEntries[0].cbStruct = 16;
  rgStreamEntries[1].cbStruct = 16;
  rgStreamEntries[2].cbStruct = 16;
  rgStreamEntries[3].cbStruct = 16;
  rgStreamEntries[4].cbStruct = 16;
  *(_QWORD *)&rgStreamEntries[1].dwType = 1LL;
  rgStreamEntries[2].dwType = 1;
  rgStreamEntries[3].dwType = 1;
  rgStreamEntries[4].dwType = 1;
  rgStreamEntries[3].val.dwVal = action;
  *(_QWORD *)&rgStreamEntries[0].dwType = 1LL;
  rgStreamEntries[4].val.dwVal = fErrorShow;
  WinSqmAddToStreamEx(0LL, 12204LL, 5LL, rgStreamEntries, 0);
  return 0LL;
}
