/*
 * XREFs of ?Execute@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EA0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEBAPEQ?$_Bool_struct@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@1@HXZ @ 0x18007FC50 (--B-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEBAPEQ-$_Bool_struct@V-$shared_.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSetRegKeyAction::Execute(
        Microsoft::Diagnostics::CSetRegKeyAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  unsigned __int8 **v2; // rcx
  __int64 v3; // r8
  unsigned __int8 *v4; // rdx
  int v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+28h] [rbp-20h]

  if ( (unsigned int)std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::operator int std::_Bool_struct<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::*((_QWORD *)this + 6) == -1 )
    v4 = (unsigned __int8 *)&GUID_NULL;
  else
    v4 = *v2;
  v7 = 2;
  v6 = -2147024846;
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (unsigned __int8 *)(v3 + 64),
    v4,
    3u,
    700,
    v6,
    v7,
    L"SetRegKeyAction: module not supported");
  return 2147942450LL;
}
