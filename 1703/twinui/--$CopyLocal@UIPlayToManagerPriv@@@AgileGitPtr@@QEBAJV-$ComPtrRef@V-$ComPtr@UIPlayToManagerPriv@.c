/*
 * XREFs of ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803FB5EC
 * Callers:
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x1803FEAD0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803FFA1C (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPlayToManagerPriv>(
        AgileGitPtr *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToManagerPriv> > ptr)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ptr.ptr_);
  return AgileGitPtr::CopyLocal(this, &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0, (void **)&ptr.ptr_->ptr_);
}
