/*
 * XREFs of ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1803CA030
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C2CB0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x1803C35E4 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x1803C8308 (-_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x1803C8A6C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x1803C8BD8 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_ReleaseFileHandles@CFSTransfer@@AEAAXXZ @ 0x1803CA53C (-_ReleaseFileHandles@CFSTransfer@@AEAAXXZ.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x1803CB160 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 */

__int64 __fastcall CFSTransfer::_PerformCopyFileWithRetry(CFSTransfer *this, unsigned int a2)
{
  char v4; // bp
  HRESULT ShouldRetryCopy; // ebx
  char v6; // si
  CFSTransfer *v7; // rcx
  DWORD CopyFileFlagsFromTransferSourceFlags; // eax
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx
  HRESULT v11; // eax
  HRESULT v12; // r15d
  HRESULT v13; // eax
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [rsp+20h] [rbp-68h] BYREF

  v4 = 0;
  ShouldRetryCopy = 2555908;
LABEL_2:
  v6 = 0;
  while ( ShouldRetryCopy == 2555908 || v4 )
  {
    ShouldRetryCopy = *((_DWORD *)this + 197);
    if ( ShouldRetryCopy >= 0 )
    {
      memset_0(&pExtendedParameters, 0, sizeof(pExtendedParameters));
      pExtendedParameters.dwSize = 32;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)CFSTransfer::s_CopyProgressCallback;
      pExtendedParameters.pfCancel = 0LL;
      pExtendedParameters.pvCallbackContext = this;
      CopyFileFlagsFromTransferSourceFlags = CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(v7, a2);
      if ( v4 )
        CopyFileFlagsFromTransferSourceFlags |= 0x4000u;
      v9 = (const WCHAR *)*((_QWORD *)this + 30);
      v10 = (const WCHAR *)*((_QWORD *)this + 23);
      pExtendedParameters.dwCopyFlags = CopyFileFlagsFromTransferSourceFlags;
      v11 = CopyFile2(v10, v9, &pExtendedParameters);
      ShouldRetryCopy = v11;
      if ( v11 < 0 )
      {
        ShouldRetryCopy = CFSTransfer::_ShouldRetryCopy(this, v11, a2);
        if ( ShouldRetryCopy >= 0 )
          ShouldRetryCopy = CopyFile2(*((PCWSTR *)this + 23), *((PCWSTR *)this + 30), &pExtendedParameters);
      }
      v4 = 0;
      if ( v6 && ShouldRetryCopy >= 0 )
        goto LABEL_2;
      if ( ShouldRetryCopy == -2147023661 )
      {
        ShouldRetryCopy = *((_DWORD *)this + 24);
      }
      else if ( ShouldRetryCopy == -2147021846 )
      {
        CFSTransfer::_ReleaseFileHandles(this);
        ShouldRetryCopy = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
        if ( ShouldRetryCopy == -2147023673 )
        {
          DeleteFileWithRetry(*((LPCWSTR *)this + 30));
        }
        else
        {
          v4 = 1;
          v6 = 1;
        }
      }
      else if ( ShouldRetryCopy < 0 )
      {
        v12 = ShouldRetryCopy;
        if ( ShouldRetryCopy == -2147018896 )
          v6 = 1;
        if ( v6 && ShouldRetryCopy != -2147024713 && DeleteFileWithRetry(*((LPCWSTR *)this + 30)) )
          v6 = 0;
        if ( ((*((_DWORD *)this + 32) - 1) & 0xFFFFFFFD) != 0 )
          v13 = CFSTransfer::_HandleBaseApiErrorsDest((const unsigned __int16 **)this, ShouldRetryCopy, a2);
        else
          v13 = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, ShouldRetryCopy, a2, 0LL);
        ShouldRetryCopy = v13;
        if ( v13 == 2555907 )
          ShouldRetryCopy = v12;
      }
    }
  }
  return (unsigned int)ShouldRetryCopy;
}
