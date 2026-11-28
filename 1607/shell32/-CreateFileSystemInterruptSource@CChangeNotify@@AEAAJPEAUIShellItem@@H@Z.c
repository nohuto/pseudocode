/*
 * XREFs of ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1802EA0AC
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E8624 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180094014 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800E8738 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJH_NAEBU_GUID@@PEAPEAX@Z @ 0x1802EA208 (-CreateInstance@FileSystemInterruptSource@@SAJH_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z @ 0x1802EADF4 (-IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z.c)
 */

__int64 __fastcall CChangeNotify::CreateFileSystemInterruptSource(
        CChangeNotify *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  int v6; // eax
  __int64 *v7; // rax
  const struct _GUID *v8; // r8
  int Instance; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 *v12; // rax
  const struct _GUID *v13; // r8
  int v14; // eax
  int inserted; // eax
  bool v17; // [rsp+20h] [rbp-20h] BYREF
  struct IChangeNotifySource *v18; // [rsp+28h] [rbp-18h] BYREF
  struct IChangeNotifySource *v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v6 = IsABEShare(a2, &v17);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD2F,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v6);
  v19 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&v19);
  Instance = FileSystemInterruptSource::CreateInstance(0, v17, v8, (void **)v7);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    Instance = CChangeNotify::_InsertInterruptSource(this, v19, a2, a3);
    v10 = Instance;
    if ( Instance >= 0 )
    {
      if ( !v17 )
      {
        v18 = 0LL;
        v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&v18);
        v14 = FileSystemInterruptSource::CreateInstance(1, 0, v13, (void **)v12);
        v10 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD3D,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          goto LABEL_15;
        }
        inserted = CChangeNotify::_InsertInterruptSource(this, v18, a2, a3);
        if ( inserted < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD3E,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)(unsigned int)inserted);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      }
      v10 = 0;
      goto LABEL_15;
    }
    v11 = 3379LL;
  }
  else
  {
    v11 = 3378LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)Instance);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return v10;
}
