/*
 * XREFs of ?Close@CStartExperienceManager@@UEAAJXZ @ 0x18035EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseResources@CStartSizingFrame@@QEAAXXZ @ 0x180041264 (-ReleaseResources@CStartSizingFrame@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::Close(CStartExperienceManager *this)
{
  if ( *((_DWORD *)this + 118) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 61) + 32LL))(*((_QWORD *)this + 61));
    *((_DWORD *)this + 118) = 0;
  }
  if ( *((_DWORD *)this + 119) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 61) + 32LL))(*((_QWORD *)this + 61));
    *((_DWORD *)this + 119) = 0;
  }
  if ( *((_DWORD *)this + 120) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 61) + 32LL))(*((_QWORD *)this + 61));
    *((_DWORD *)this + 120) = 0;
  }
  CStartSizingFrame::ReleaseResources((HWND *)this + 79);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 61);
  return 0LL;
}
