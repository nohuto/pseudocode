/*
 * XREFs of ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x1804E1580
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x1804E1BA8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804E1CE8 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804D5834 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1804E0F50 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ?IncrementExpectedStopCount@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1804E136C (-IncrementExpectedStopCount@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall CLibraryAddLocationTask::TransferActivity(
        CLibraryAddLocationTask *this,
        struct LibraryTelemetry::AddLibraryLocation *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD v6[41]; // [rsp+20h] [rbp-148h] BYREF

  if ( **((_DWORD **)a2 + 6) != 1 )
    __fastfail(7u);
  wil::ActivityBase<1,35184372088832,5>::IncrementExpectedStopCount((__int64)a2);
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)a2,
    v4,
    v5);
  v6[0] = &LibraryTelemetry::AddLibraryLocation::`vftable';
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v6);
  wil::ActivityBase<1,35184372088832,5>::operator=((__int64)this + 40, a2);
}
