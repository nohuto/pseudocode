/*
 * XREFs of ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x180413A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x1804136FC (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUI.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Clone(CFilePlaceholderRemoteStream *this, struct IStream **a2)
{
  int v2; // ebx
  _RTL_CRITICAL_SECTION *v5; // rbx
  CFilePlaceholderRemoteStream *v6; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  CFilePlaceholderRemoteStream *v11; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = -2144927471;
  if ( *((_DWORD *)this + 48) != -2144927471 )
  {
    v11 = 0LL;
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
    EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
    v9 = *((_QWORD *)this + 20);
    v10 = *((_QWORD *)this + 16);
    v8 = v5;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderRemoteStream,CFilePlaceholderRemoteStream,IFilePlaceholderStreamResolver *,IFilePlaceholderCallback *,unsigned __int64 &,unsigned __int64 &>(
           &v11,
           &v10,
           &v9,
           (__int64 *)this + 17,
           (__int64 *)this + 18);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
    if ( v2 >= 0 )
    {
      v6 = v11;
      v11 = 0LL;
      *a2 = (struct IStream *)(((unsigned __int64)v6 + 8) & -(__int64)(v6 != 0LL));
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)v2;
}
