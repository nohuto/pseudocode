/*
 * XREFs of ?_FindPendingActivation@ViewEventDispatcher@@AEAAJ_KPEAPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@@Z @ 0x180545960
 * Callers:
 *     ?GetPendingActivationData@ViewEventDispatcher@@UEAAJ_KPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180543310 (-GetPendingActivationData@ViewEventDispatcher@@UEAAJ_KPEAPEAUIPropertySet@Collections@Foundation.c)
 *     ?RemovePendingActivation@ViewEventDispatcher@@UEAAJ_K@Z @ 0x180544690 (-RemovePendingActivation@ViewEventDispatcher@@UEAAJ_K@Z.c)
 *     ?TryShowAsStandaloneAsync@ViewEventDispatcher@@QEAAXIIW4ViewSizePreference@ViewManagement@UI@Windows@@0_KPEAUIAsyncCallback@@@Z @ 0x180544E00 (-TryShowAsStandaloneAsync@ViewEventDispatcher@@QEAAXIIW4ViewSizePreference@ViewManagement@UI@Win.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ @ 0x18019DF48 (-Step@-$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ.c)
 *     ??$PendingActivationFind@AEA_KAEAY08$$CBG@ViewManagerInteropTraceLogging@@SAXAEA_KAEAY08$$CBG@Z @ 0x180541480 (--$PendingActivationFind@AEA_KAEAY08$$CBG@ViewManagerInteropTraceLogging@@SAXAEA_KAEAY08$$CBG@Z.c)
 *     ??$PendingActivationFind@AEA_KPEBG@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG@Z @ 0x180541510 (--$PendingActivationFind@AEA_KPEBG@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG@Z.c)
 */

__int64 __fastcall ViewEventDispatcher::_FindPendingActivation(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  *a3 = 0LL;
  v9 = a1 + 472;
  v10 = 0LL;
  do
  {
    if ( !(unsigned int)CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Step((__int64)&v9) )
    {
      ViewManagerInteropTraceLogging::PendingActivationFind<unsigned __int64 &,unsigned short const (&)[9]>((__int64)&v12);
      return 2147647531LL;
    }
    v6 = v10;
    v7 = (_QWORD *)(v10 + 8);
    if ( !v10 )
      v7 = (_QWORD *)v4;
  }
  while ( v5 != *v7 );
  if ( v10 )
    v4 = v10 + 8;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v4 + 8), 0LL);
  ViewManagerInteropTraceLogging::PendingActivationFind<unsigned __int64 &,unsigned short const *>(
    (__int64)&v12,
    &StringRawBuffer);
  result = 0LL;
  *a3 = v6;
  return result;
}
