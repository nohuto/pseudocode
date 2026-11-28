/*
 * XREFs of ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18003A680
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A794 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x18003A8F0 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x18007C1A4 (-CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18007DA98 (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z @ 0x1800ACD70 (-IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeNotify::CreateFileSystemInterruptSource(CChangeNotify *this, struct IShellItem *a2, int a3)
{
  int v6; // eax
  const struct _GUID *v7; // r8
  int Instance; // eax
  unsigned int v9; // ebx
  const struct _GUID *v10; // r8
  int v11; // eax
  int inserted; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-20h] BYREF
  struct IChangeNotifySource *v16; // [rsp+28h] [rbp-18h] BYREF
  struct IChangeNotifySource *v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v6 = IsABEShare(a2, (bool *)&v15);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD15,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v6,
      v15);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v17);
  Instance = FileSystemInterruptSource::CreateInstance(0, v15, v7, (void **)&v17);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v14 = 3352LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)Instance,
      v15);
    goto LABEL_11;
  }
  Instance = CChangeNotify::_InsertInterruptSource(this, v17, a2, a3);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v14 = 3353LL;
    goto LABEL_14;
  }
  if ( !(_BYTE)v15 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v16);
    v11 = FileSystemInterruptSource::CreateInstance(1, 0, v10, (void **)&v16);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD23,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)v11,
        v15);
      Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v16);
      goto LABEL_11;
    }
    inserted = CChangeNotify::_InsertInterruptSource(this, v16, a2, a3);
    if ( inserted < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD24,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)inserted,
        v15);
    Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v16);
  }
  v9 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v17);
  return v9;
}
