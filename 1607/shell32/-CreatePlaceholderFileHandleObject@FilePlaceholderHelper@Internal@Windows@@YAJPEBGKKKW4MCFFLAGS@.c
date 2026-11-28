/*
 * XREFs of ?CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@@W4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAUIFileHandle@@@Z @ 0x180463C4C
 * Callers:
 *     ?_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEAXK@Z @ 0x18040B558 (-_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180464A14 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFileHandleObject(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        _QWORD *a8)
{
  int File; // ebx
  unsigned int v11; // r9d
  Windows::Internal::FilePlaceholderHelper *v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF

  v14 = 0LL;
  *a8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  File = SHManagedCreateFile(a1, a2, 7LL);
  if ( File >= 0 )
  {
    File = (*(__int64 (__fastcall **)(__int64, Windows::Internal::FilePlaceholderHelper **))(*(_QWORD *)v14 + 24LL))(
             v14,
             &v13);
    if ( File >= 0 )
    {
      File = Windows::Internal::FilePlaceholderHelper::_CompleteCreatePlaceholderFile(v13, (void *)3, a7, v11);
      if ( File >= 0 )
        File = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v14)(
                 v14,
                 &GUID_5e0ebc87_bece_4f2a_8d36_3673758f6c55,
                 a8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return (unsigned int)File;
}
