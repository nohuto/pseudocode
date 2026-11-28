/*
 * XREFs of ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18000A2F4
 * Callers:
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18007D578 (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800029A8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18000A39C (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18000A474 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(
        const unsigned __int16 *a1,
        void *a2,
        bool a3,
        bool *a4)
{
  unsigned int v6; // edi
  HANDLE FileW; // rax
  const char *v8; // r9
  void *v9; // rbx
  void *v10; // rdx
  bool v11; // r8
  int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v6 = 0;
  FileW = CreateFileW(a1, 0x20000u, 0, 0LL, 3u, 0x2000080u, 0LL);
  v9 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x73,
                  (__int64)"base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                  v8);
  }
  else
  {
    v15 = 0;
    if ( (int)TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(FileW, &v15) >= 0 && v15 )
    {
      *a4 = 1;
      goto LABEL_6;
    }
    LastError = TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(v9, a2, v11, a4);
  }
  v6 = LastError;
LABEL_6:
  Common::CloseHandleHelper((Common *)v9, v10);
  return v6;
}
