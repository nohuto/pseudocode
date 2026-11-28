/*
 * XREFs of ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18045987C
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804545E0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x180454A98 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x18045810C (-_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x18045858C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180458734 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x18045A730 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x18045A84C (-_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180463B64 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x1804645D4 (-SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180464664 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 */

__int64 __fastcall CFSTransfer::_PerformCopyFileWithRetry(CFSTransfer *this, unsigned int a2)
{
  char v3; // r15
  HRESULT ShouldRetryCopy; // ebx
  char v6; // si
  CFSTransfer *v7; // rcx
  DWORD CopyFileFlagsFromTransferSourceFlags; // eax
  unsigned int v9; // r9d
  HRESULT v10; // eax
  int PlaceholderFile; // ebp
  int v12; // eax
  HRESULT v13; // ebp
  HRESULT v14; // eax
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [rsp+40h] [rbp-68h] BYREF

  v3 = 0;
  ShouldRetryCopy = 2555908;
LABEL_2:
  v6 = 0;
  while ( ShouldRetryCopy == 2555908 || v3 )
  {
    ShouldRetryCopy = *((_DWORD *)this + 205);
    if ( ShouldRetryCopy >= 0 )
    {
      memset_0(&pExtendedParameters, 0, sizeof(pExtendedParameters));
      pExtendedParameters.dwSize = 32;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)CFSTransfer::s_CopyProgressCallback;
      pExtendedParameters.pfCancel = 0LL;
      pExtendedParameters.pvCallbackContext = this;
      CopyFileFlagsFromTransferSourceFlags = CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(v7, a2);
      if ( v3 )
        CopyFileFlagsFromTransferSourceFlags |= 0x4000u;
      pExtendedParameters.dwCopyFlags = CopyFileFlagsFromTransferSourceFlags;
      if ( *((_BYTE *)this + 240) )
        ShouldRetryCopy = Windows::Internal::FilePlaceholderHelper::SetPlaceholderReparsePointAttribute(
                            *((Windows::Internal::FilePlaceholderHelper **)this + 27),
                            0LL,
                            *((_DWORD *)this + 46),
                            v9);
      if ( ShouldRetryCopy >= 0 )
      {
        v10 = CopyFile2(*((PCWSTR *)this + 27), *((PCWSTR *)this + 34), &pExtendedParameters);
        ShouldRetryCopy = v10;
        if ( v10 < 0 )
        {
          ShouldRetryCopy = CFSTransfer::_ShouldRetryCopy(this, v10, a2);
          if ( ShouldRetryCopy >= 0 )
            ShouldRetryCopy = CopyFile2(*((PCWSTR *)this + 27), *((PCWSTR *)this + 34), &pExtendedParameters);
        }
      }
      v3 = 0;
      if ( !*((_BYTE *)this + 240) )
        goto LABEL_23;
      if ( (unsigned __int64)(*((_QWORD *)this + 13) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        v12 = Windows::Internal::FilePlaceholderHelper::SetPlaceholderReparsePointAttribute(
                *((Windows::Internal::FilePlaceholderHelper **)this + 27),
                0LL,
                *((_DWORD *)this + 46),
                v9);
      }
      else
      {
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
        PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(
                            *((_QWORD *)this + 27),
                            0x40000000LL,
                            3LL);
        if ( PlaceholderFile < 0 )
          goto LABEL_20;
        v12 = SetPlaceholderReparsePointByHandle(*((void **)this + 13), 1, 0);
      }
      PlaceholderFile = v12;
LABEL_20:
      if ( ShouldRetryCopy >= 0 )
      {
        v6 = 1;
        ShouldRetryCopy = SetPlaceholderReparsePointByHandle(*((void **)this + 14), 1, 0);
        if ( ShouldRetryCopy < 0 )
          goto LABEL_25;
        ShouldRetryCopy = PlaceholderFile;
      }
LABEL_23:
      if ( v6 && ShouldRetryCopy >= 0 )
        goto LABEL_2;
LABEL_25:
      if ( ShouldRetryCopy == -2147023661 )
      {
        ShouldRetryCopy = *((_DWORD *)this + 24);
      }
      else if ( ShouldRetryCopy == -2147021846 )
      {
        if ( *((_BYTE *)this + 92) )
        {
          *((_BYTE *)this + 92) = 0;
          *((_BYTE *)this + 136) = 0;
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 14);
        }
        ShouldRetryCopy = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
        if ( ShouldRetryCopy == -2147023673 )
        {
          DeleteFileWithRetry(*((LPCWSTR *)this + 34));
        }
        else
        {
          v3 = 1;
          v6 = 1;
        }
      }
      else if ( ShouldRetryCopy < 0 )
      {
        v13 = ShouldRetryCopy;
        if ( v6 && ShouldRetryCopy != -2147024713 && DeleteFileWithRetry(*((LPCWSTR *)this + 34)) )
          v6 = 0;
        if ( ((*((_DWORD *)this + 32) - 1) & 0xFFFFFFFD) != 0 )
          v14 = CFSTransfer::_HandleBaseApiErrorsDest((const unsigned __int16 **)this, ShouldRetryCopy, a2);
        else
          v14 = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, ShouldRetryCopy, a2, 0LL);
        ShouldRetryCopy = v14;
        if ( v14 == 2555907 )
          ShouldRetryCopy = v13;
      }
    }
  }
  if ( ShouldRetryCopy >= 0 && !(unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
    CFSTransfer::_StampMotWOnDestFileIfNeeded(this);
  return (unsigned int)ShouldRetryCopy;
}
