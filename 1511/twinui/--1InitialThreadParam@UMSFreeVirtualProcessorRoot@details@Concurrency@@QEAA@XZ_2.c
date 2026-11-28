/*
 * XREFs of ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_2 @ 0x1801E0DB0
 * Callers:
 *     sub_1800C5450 @ 0x1800C5450 (sub_1800C5450.c)
 *     sub_180173242 @ 0x180173242 (sub_180173242.c)
 *     sub_18017337E @ 0x18017337E (sub_18017337E.c)
 *     sub_1801743F0 @ 0x1801743F0 (sub_1801743F0.c)
 *     sub_180174D2B @ 0x180174D2B (sub_180174D2B.c)
 *     ?dtor$1@?0??_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z@4HA @ 0x180175124 (-dtor$1@-0--_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_Cancellat.c)
 *     sub_18022CE38 @ 0x18022CE38 (sub_18022CE38.c)
 *     sub_1803D6F7E @ 0x1803D6F7E (sub_1803D6F7E.c)
 *     sub_1803D876C @ 0x1803D876C (sub_1803D876C.c)
 *     sub_1803D8870 @ 0x1803D8870 (sub_1803D8870.c)
 *     sub_1803D89DC @ 0x1803D89DC (sub_1803D89DC.c)
 *     sub_1803D9284 @ 0x1803D9284 (sub_1803D9284.c)
 *     sub_1803DADD9 @ 0x1803DADD9 (sub_1803DADD9.c)
 *     unknown_libname_334 @ 0x1803DB486 (unknown_libname_334.c)
 *     sub_1803DB4CE @ 0x1803DB4CE (sub_1803DB4CE.c)
 *     sub_1803DB8E6 @ 0x1803DB8E6 (sub_1803DB8E6.c)
 *     ?dtor$1@?0??_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z@4HA_3 @ 0x1803DBA3A (-dtor$1@-0--_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXP_ea_1803DBA3A.c)
 *     sub_1803DCA9C @ 0x1803DCA9C (sub_1803DCA9C.c)
 *     sub_1803DCE58 @ 0x1803DCE58 (sub_1803DCE58.c)
 *     ?dtor$0@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_9 @ 0x1803DD2DA (-dtor$0@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_9.c)
 *     unknown_libname_346 @ 0x1803DDEB8 (unknown_libname_346.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *this;
  if ( v1 )
    LeaveCriticalSection(v1);
}
