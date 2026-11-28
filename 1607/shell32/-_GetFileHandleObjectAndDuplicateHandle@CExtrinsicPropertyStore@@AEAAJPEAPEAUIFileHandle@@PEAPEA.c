/*
 * XREFs of ?_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEAXK@Z @ 0x18040B558
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B04C (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::_DuplicateHandle @ 0x18040F3DC (_anonymous_namespace_--_DuplicateHandle.c)
 *     ?CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@@W4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAUIFileHandle@@@Z @ 0x180463C4C (-CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_GetFileHandleObjectAndDuplicateHandle(
        CExtrinsicPropertyStore *this,
        struct IFileHandle **a2,
        void **a3,
        unsigned int a4)
{
  int PlaceholderFileHandleObject; // ebx
  struct IFileHandle *v9; // rax
  HANDLE TargetHandle; // [rsp+40h] [rbp-20h] BYREF
  HANDLE hSourceHandle; // [rsp+48h] [rbp-18h] BYREF
  struct IFileHandle *v13; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  PlaceholderFileHandleObject = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFileHandleObject(
                                  *((_QWORD *)this + 11),
                                  a4);
  if ( PlaceholderFileHandleObject >= 0 )
  {
    TargetHandle = 0LL;
    PlaceholderFileHandleObject = (*(__int64 (__fastcall **)(struct IFileHandle *, HANDLE *))(*(_QWORD *)v13 + 24LL))(
                                    v13,
                                    &hSourceHandle);
    if ( PlaceholderFileHandleObject >= 0 )
    {
      PlaceholderFileHandleObject = anonymous_namespace_::_DuplicateHandle(hSourceHandle, &TargetHandle);
      (*(void (__fastcall **)(struct IFileHandle *))(*(_QWORD *)v13 + 32LL))(v13);
      if ( PlaceholderFileHandleObject >= 0 )
      {
        v9 = v13;
        v13 = 0LL;
        *a2 = v9;
        *a3 = TargetHandle;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return (unsigned int)PlaceholderFileHandleObject;
}
