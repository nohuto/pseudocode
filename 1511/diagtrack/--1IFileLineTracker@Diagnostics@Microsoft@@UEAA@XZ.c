/*
 * XREFs of ??1IFileLineTracker@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008CCC8
 * Callers:
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$0 @ 0x18008ECFB (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x180098A54 (_Microsoft--Diagnostics--CLastPowerSourceChangeTimeMetadata--CLastPowerSourceChangeTimeMetadata_.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::CLastBootTimeMetadata_::_Ref_count_obj_Microsoft::Diagnostics::CLastBootTimeMetadata__::_1_::dtor$2 @ 0x180098B16 (_std--_Ref_count_obj_Microsoft--Diagnostics--CLastBootTimeMetadata_--_Ref_count_obj_ea_180098B16.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata_::_Ref_count_obj_Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata__::_1_::dtor$2 @ 0x180098B54 (_std--_Ref_count_obj_Microsoft--Diagnostics--CIsKernelDebuggerPresentMetadata_--_Re_ea_180098B54.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata_::_1_::dtor$3 @ 0x180098E30 (_Microsoft--Diagnostics--CBuildStringMetadata--CBuildStringMetadata_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IFileLineTracker::~IFileLineTracker(
        Microsoft::Diagnostics::IFileLineTracker *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
