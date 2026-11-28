/*
 * XREFs of ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1801EA740
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E93A0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA22C (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1804C59B8 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 */

char __fastcall CBackStackMusicPlayActivationInfo::_IsAppInteractive(
        CBackStackMusicPlayActivationInfo *this,
        const wchar_t *pszAppUserModelId)
{
  char v3; // si
  unsigned int v4; // edi
  IObjectArray *ptr; // rbx
  int v6; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-10h] BYREF
  __int64 fInteractive; // [rsp+60h] [rbp+20h] BYREF
  unsigned int cInstances; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spAppArray; // [rsp+78h] [rbp+38h] BYREF

  HIDWORD(fInteractive) = HIDWORD(this);
  LODWORD(fInteractive) = 0;
  spAppArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
  v3 = 1;
  if ( CallerIdentity::FindAllApplicationsByAppID(pszAppUserModelId, &spAppArray.ptr_) >= 0 )
  {
    v4 = 0;
    if ( spAppArray.ptr_->GetCount(spAppArray.ptr_, &cInstances) >= 0 )
    {
      do
      {
        if ( v4 >= cInstances )
          break;
        if ( (_DWORD)fInteractive )
          goto LABEL_10;
        spApp.ptr_ = 0LL;
        ptr = spAppArray.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        v6 = ptr->GetAt(ptr, v4, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp.ptr_);
        if ( v6 >= 0 )
          v6 = spApp.ptr_->IsInteractive(spApp.ptr_, (int *)&fInteractive);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        ++v4;
      }
      while ( v6 >= 0 );
    }
  }
  if ( !(_DWORD)fInteractive )
    v3 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
  return v3;
}
