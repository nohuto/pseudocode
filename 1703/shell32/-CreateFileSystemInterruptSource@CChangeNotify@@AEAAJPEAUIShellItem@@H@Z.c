/*
 * XREFs of ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18005D05C
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D414 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     _lambda_76c9561586c013b91199ec841a176dbd_::operator() @ 0x180110360 (_lambda_76c9561586c013b91199ec841a176dbd_--operator().c)
 * Callees:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x18005D678 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A3620 (-CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B752C (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeNotify::CreateFileSystemInterruptSource(CChangeNotify *this, struct _GUID *a2, int a3)
{
  int Instance; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // rdx
  int v9; // eax
  int inserted; // eax
  __int64 v12; // rdx
  struct IChangeNotifySource *v13; // [rsp+20h] [rbp-38h] BYREF
  struct IChangeNotifySource *v14; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0LL;
  Instance = FileSystemInterruptSource::CreateInstance(0, a2, (void **)&v14);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v12 = 3352LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)Instance,
      (int)v13);
    goto LABEL_8;
  }
  Instance = CChangeNotify::_InsertInterruptSource(this, v14, (struct IShellItem *)a2, a3);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v12 = 3354LL;
    goto LABEL_11;
  }
  v13 = 0LL;
  v9 = FileSystemInterruptSource::CreateInstance(1, v8, (void **)&v13);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD1F,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v9,
      (int)v13);
  }
  else
  {
    inserted = CChangeNotify::_InsertInterruptSource(this, v13, (struct IShellItem *)a2, a3);
    if ( inserted < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD20,
        (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)inserted,
        (int)v13);
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v13);
LABEL_8:
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v14);
  return v7;
}
