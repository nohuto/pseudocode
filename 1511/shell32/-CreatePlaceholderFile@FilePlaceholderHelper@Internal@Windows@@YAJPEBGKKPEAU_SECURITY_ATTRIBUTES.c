/*
 * XREFs of ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180458D94
 * Callers:
 *     SHELL32_CreatePlaceholderFile @ 0x1802C0F70 (SHELL32_CreatePlaceholderFile.c)
 *     sub_1803E7E04 @ 0x1803E7E04 (sub_1803E7E04.c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803E8900 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x1803E8FA0 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803E9680 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18043DF2C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x18043F544 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 *     ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x180459664 (-SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1804596F4 (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180459964 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 *     CreateFileWithUsnSourceInfo @ 0x18057B370 (CreateFileWithUsnSourceInfo.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(
        wchar_t *a1,
        DWORD a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        _QWORD *a8)
{
  int FileWithUsnSourceInfo; // ebx
  int v9; // r10d
  DWORD v10; // r10d
  unsigned int v11; // r9d
  HANDLE v12; // rdi
  int v14; // [rsp+30h] [rbp-58h]
  HANDLE hDevice; // [rsp+50h] [rbp-38h] BYREF

  *a8 = -1LL;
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
    hDevice = 0LL;
    FileWithUsnSourceInfo = CreateFileWithUsnSourceInfo(a1, a2, a5, v10, v14, 1, a7, (__int64)&hDevice);
    if ( FileWithUsnSourceInfo >= 0 )
    {
      v12 = hDevice;
      FileWithUsnSourceInfo = Windows::Internal::FilePlaceholderHelper::_CompleteCreatePlaceholderFile(
                                hDevice,
                                (void *)a5,
                                a7,
                                v11);
      if ( FileWithUsnSourceInfo >= 0 )
      {
        hDevice = 0LL;
        *a8 = v12;
      }
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hDevice);
  }
  return (unsigned int)FileWithUsnSourceInfo;
}
