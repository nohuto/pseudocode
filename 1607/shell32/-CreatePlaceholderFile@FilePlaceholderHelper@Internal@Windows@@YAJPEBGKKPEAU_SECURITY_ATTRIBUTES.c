/*
 * XREFs of ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180463B64
 * Callers:
 *     SHELL32_CreatePlaceholderFile @ 0x18030C820 (SHELL32_CreatePlaceholderFile.c)
 *     _lambda_10be4feeeff633dec7cce82e678a77d0_::operator() @ 0x18040D2D0 (_lambda_10be4feeeff633dec7cce82e678a77d0_--operator().c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x18040DD50 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x18040E3B0 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x18040E9F0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18045987C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x18045A730 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 *     ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x1804645D4 (-SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1804647C0 (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1804638F8 (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180464A14 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(
        wchar_t *a1,
        DWORD a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        Windows::Internal::FilePlaceholderHelper **a8)
{
  int FileWithUsnSourceInfo; // ebx
  int v9; // r10d
  DWORD v10; // r10d
  unsigned int v11; // r9d
  Windows::Internal::FilePlaceholderHelper *v12; // rdi
  void *v14; // [rsp+30h] [rbp-58h]
  Windows::Internal::FilePlaceholderHelper *v15; // [rsp+50h] [rbp-38h] BYREF

  *a8 = (Windows::Internal::FilePlaceholderHelper *)-1LL;
  if ( a5 == 5 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v9 = 0;
    if ( a6 == 1 )
      v9 = 0x2000000;
    v10 = v9 | 0x200000;
    if ( ((a5 - 1) & 0xFFFFFFFC) == 0 && a5 != 3 )
      v10 |= 6u;
    v15 = 0LL;
    FileWithUsnSourceInfo = CreateFileWithUsnSourceInfo(a1, a2, a3, a4, a5, v10, v14, 1, a7, (void **)&v15);
    if ( FileWithUsnSourceInfo >= 0 )
    {
      v12 = v15;
      FileWithUsnSourceInfo = Windows::Internal::FilePlaceholderHelper::_CompleteCreatePlaceholderFile(
                                v15,
                                (void *)a5,
                                a7,
                                v11);
      if ( FileWithUsnSourceInfo >= 0 )
      {
        v15 = 0LL;
        *a8 = v12;
      }
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&v15);
  }
  return (unsigned int)FileWithUsnSourceInfo;
}
