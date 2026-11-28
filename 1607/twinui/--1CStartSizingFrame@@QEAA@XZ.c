/*
 * XREFs of ??1CStartSizingFrame@@QEAA@XZ @ 0x18035ECB4
 * Callers:
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$18 @ 0x1801F71D3 (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$18.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$18 @ 0x18035EC98 (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$18.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStartSizingFrame::~CStartSizingFrame(CStartSizingFrame *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v2 = *((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    *((_QWORD *)this + 14) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
