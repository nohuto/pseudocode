/*
 * XREFs of ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x1804A1DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x1804A1958 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUI.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Clone(CFilePlaceholderRemoteStream *this, struct IStream **a2)
{
  struct IStream *v2; // rbx
  int v3; // edi
  CFilePlaceholderRemoteStream *v6; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  CFilePlaceholderRemoteStream *v11; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0LL;
  v3 = -2144927471;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 44) != -2144927471 )
  {
    v11 = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 64), &v8);
    v9 = *((_QWORD *)this + 18);
    v10 = *((_QWORD *)this + 14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderRemoteStream,CFilePlaceholderRemoteStream,IFilePlaceholderStreamResolver *,IFilePlaceholderCallback *,unsigned __int64 &,unsigned __int64 &>(
           &v11,
           &v10,
           &v9,
           (__int64 *)this + 15,
           (__int64 *)this + 16);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
    if ( v3 >= 0 )
    {
      v6 = v11;
      v11 = 0LL;
      if ( v6 )
        v2 = (struct IStream *)((char *)v6 + 8);
      *a2 = v2;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)v3;
}
