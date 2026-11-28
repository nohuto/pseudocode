/*
 * XREFs of ?Close@CCortanaExperienceManager@@UEAAJXZ @ 0x18035BE80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?UnsubscribeToWNF@CCortanaExperienceManager@@AEAAXXZ @ 0x18035D548 (-UnsubscribeToWNF@CCortanaExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::Close(CCortanaExperienceManager *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 204) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 105) + 32LL))(*((_QWORD *)this + 105));
    *((_DWORD *)this + 204) = 0;
  }
  if ( *((_DWORD *)this + 205) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 105) + 32LL))(*((_QWORD *)this + 105));
    *((_DWORD *)this + 205) = 0;
  }
  if ( *((_DWORD *)this + 206) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 105) + 32LL))(*((_QWORD *)this + 105));
    *((_DWORD *)this + 206) = 0;
  }
  if ( *((_DWORD *)this + 213) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 105) + 32LL))(*((_QWORD *)this + 105));
    *((_DWORD *)this + 213) = 0;
  }
  if ( *((_DWORD *)this + 217) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 105) + 32LL))(*((_QWORD *)this + 105));
    *((_DWORD *)this + 217) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 105);
  v2 = *((_QWORD *)this + 110);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 222) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
      *((_DWORD *)this + 222) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 110);
  }
  CCortanaExperienceManager::UnsubscribeToWNF((CCortanaExperienceManager *)((char *)this - 48));
  return 0LL;
}
