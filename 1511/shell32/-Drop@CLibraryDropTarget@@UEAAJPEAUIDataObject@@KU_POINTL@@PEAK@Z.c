/*
 * XREFs of ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804DDC80
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1802E7820 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180459B80 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804D5734 (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA-A.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804D5834 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ShouldAllowLibraryEditing @ 0x1804E096C (ShouldAllowLibraryEditing.c)
 *     LibraryAddLocationWithUI @ 0x1804E1CE8 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CLibraryDropTarget::Drop(
        CLibraryDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v9; // edi
  unsigned int v10; // ebx
  HKEY v12; // [rsp+28h] [rbp-1C0h]
  HKEY v13; // [rsp+30h] [rbp-1B8h]
  unsigned int v14[4]; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v15[40]; // [rsp+60h] [rbp-188h] BYREF

  v9 = 199;
  *a5 &= 4u;
  if ( !(unsigned int)ShouldAllowLibraryEditing(*((_QWORD *)this + 11)) )
    v9 = 196;
  v10 = CIDLDropTarget::DragDropMenu(this, 4, a2, a4, a5, v12, v13, v9, a3);
  if ( *a5 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 3LL);
    v14[0] = 3;
    LibraryTelemetry::AddLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(v15, v14);
    v10 = LibraryAddLocationWithUI(
            *((HWND *)this + 4),
            *((struct IUnknown **)this + 2),
            *((IUnknown **)this + 11),
            *((struct IShellItem **)this + 10),
            (struct LibraryTelemetry::AddLibraryLocation *)v15);
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v15, v10);
    LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v15);
  }
  CBitBucketDropTarget::DragLeave(this);
  return v10;
}
