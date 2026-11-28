/*
 * XREFs of ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804EEA70
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804F0B0C (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1804F2EB4 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPlayToCharmSession>(
        AgileGitPtr *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToCharmSession> > ptr)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ptr.ptr_);
  return AgileGitPtr::CopyLocal(this, &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7, (void **)&ptr.ptr_->ptr_);
}
