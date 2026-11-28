/*
 * XREFs of _lambda_76c9561586c013b91199ec841a176dbd_::operator() @ 0x180110360
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D414 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18005D05C (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801AC408 (-Provider@FileExplorerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

__int64 __fastcall lambda_76c9561586c013b91199ec841a176dbd_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  int FileSystemInterruptSource; // eax
  unsigned int v6; // ebx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = *a1;
  v3 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(v3, 0x400000000000uLL) )
  {
    v11 = 0;
    v9 = v1;
    v10 = 4;
    TlgWrite(v4, &unk_180564AE7, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  FileSystemInterruptSource = CChangeNotify::CreateFileSystemInterruptSource(
                                (CChangeNotify *)a1[1],
                                *(struct _GUID **)a1[2],
                                *(_DWORD *)a1[3]);
  v6 = FileSystemInterruptSource;
  if ( FileSystemInterruptSource >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xCFE,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)FileSystemInterruptSource);
  return v6;
}
