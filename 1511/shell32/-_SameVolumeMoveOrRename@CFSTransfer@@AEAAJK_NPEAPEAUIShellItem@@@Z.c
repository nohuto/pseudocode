/*
 * XREFs of ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18043ED14
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180438050 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180023614 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800D1298 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHMoveFile @ 0x180224F80 (SHMoveFile.c)
 *     EncryptDirectory @ 0x180354A74 (EncryptDirectory.c)
 *     SHEncryptFile @ 0x180354F44 (SHEncryptFile.c)
 *     ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ @ 0x1804304D0 (-IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1804364A0 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180439830 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x180439F28 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18043C1C4 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x18043C628 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x18043CD8C (-_HasMoveAccess@CFSTransfer@@AEAAHXZ.c)
 *     ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x18043D558 (-_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x18043E984 (-_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z.c)
 *     SHFlushPrivateProfile @ 0x1804EE8E8 (SHFlushPrivateProfile.c)
 *     MoveFileWithUsnSourceInfo @ 0x18057B69C (MoveFileWithUsnSourceInfo.c)
 */

__int64 __fastcall CFSTransfer::_SameVolumeMoveOrRename(
        CFSTransfer *this,
        unsigned int a2,
        char a3,
        struct IShellItem **a4)
{
  CFSTransfer *v4; // rdi
  __int64 result; // rax
  int v9; // eax
  DWORD FileAttributesW; // eax
  const WCHAR *v11; // rdx
  signed int v12; // r14d
  const WCHAR *v13; // rcx
  int v14; // r15d
  void *v15; // rcx
  signed int NamedSecurityInfoW; // eax
  struct IShellItem *v17; // rcx
  char v18; // r13
  int updated; // edi
  int v20; // ebx
  int v21; // r9d
  signed int Error; // eax
  __int64 v23; // r8
  NTSTATUS LastNtStatus; // ebx
  __int64 v25; // r9
  int v26; // ebx
  int v27; // eax
  DWORD v28; // eax
  unsigned __int16 *v29; // rcx
  signed int v30; // ebx
  char v31; // [rsp+40h] [rbp-29h]
  int v32; // [rsp+44h] [rbp-25h]
  __int64 v33; // [rsp+50h] [rbp-19h] BYREF
  int v34; // [rsp+58h] [rbp-11h]
  void *lpMem; // [rsp+60h] [rbp-9h]
  struct IShellItem **v36; // [rsp+68h] [rbp-1h]
  PACL pAcl; // [rsp+70h] [rbp+7h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+78h] [rbp+Fh] BYREF
  WORD pControl[2]; // [rsp+80h] [rbp+17h] BYREF
  DWORD dwRevision; // [rsp+84h] [rbp+1Bh] BYREF

  v36 = a4;
  v4 = (CFSTransfer *)((char *)this + 16);
  *a4 = 0LL;
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL, 0LL, 0, 0, 0, 0);
  if ( (int)result < 0 )
    return result;
  if ( PathIsRootW(*((LPCWSTR *)this + 23)) )
    return 2150039583LL;
  if ( !*((_QWORD *)this + 29) )
    return 2147942417LL;
  if ( (a2 & 4) == 0 && !SHRestricted(REST_NOENCRYPTONMOVE) )
  {
    v9 = *((_DWORD *)this + 48);
    if ( (v9 & 4) == 0 && (v9 & 0x4000) == 0 )
    {
      FileAttributesW = GetFileAttributesW(*((LPCWSTR *)this + 29));
      if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) != 0 )
      {
        v33 = *((_QWORD *)this + 29);
        lpMem = 0LL;
        v34 = 0;
        if ( CEfsUtil::IsDpapiNgProtectedFile((CEfsUtil *)&v33) )
        {
          CZeroInitNew::operator delete(lpMem);
          return 2147942417LL;
        }
        CZeroInitNew::operator delete(lpMem);
      }
    }
  }
  v11 = (const WCHAR *)*((_QWORD *)this + 29);
  v12 = -2147467259;
  v13 = (const WCHAR *)*((_QWORD *)this + 23);
  pAcl = 0LL;
  pSecurityDescriptor = 0LL;
  pControl[0] = 0;
  v32 = 0;
  v31 = 0;
  if ( !PathIsSameRootW(v13, v11) )
    return 2147942417LL;
  v14 = 2;
  if ( *((_DWORD *)this + 35) != 1 )
    goto LABEL_27;
  if ( CFSTransfer::_IsMoveSecurityAttributesEnabled() || a3 )
  {
    if ( (a2 & 8) == 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             *((LPCWSTR *)this + 23),
                             SE_FILE_OBJECT,
                             4u,
                             0LL,
                             0LL,
                             &pAcl,
                             0LL,
                             &pSecurityDescriptor);
      v12 = NamedSecurityInfoW;
      if ( NamedSecurityInfoW > 0 )
        v12 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      if ( v12 >= 0 )
        GetSecurityDescriptorControl(pSecurityDescriptor, pControl, &dwRevision);
      goto LABEL_27;
    }
  }
  else
  {
    v31 = 1;
  }
  v12 = CTLocalAllocPolicy::Alloc(v15, 64, 8uLL, (void **)&pAcl);
  if ( v12 >= 0 )
  {
    v32 = 1;
    v12 = !InitializeAcl(pAcl, 8u, 2u) ? 0x80004005 : 0;
  }
LABEL_27:
  AvoidCurrentDirectory(*((char **)this + 23));
  v17 = (struct IShellItem *)*((_QWORD *)this + 22);
  v18 = 0x80;
  dwRevision = 1;
  if ( IsFolderNotStreamItem(v17) )
  {
    dwRevision = 0x20000;
    v18 = 16;
  }
  while ( 1 )
  {
    updated = CFSTransfer::UpdateProgress(v4, 0LL, 0LL, 0, 0, 0, 0);
    if ( updated < 0 )
      break;
    updated = *((_DWORD *)this + 197);
    if ( updated < 0 )
      goto LABEL_59;
    if ( *((_DWORD *)this + 35) == 1 && (*((_DWORD *)this + 48) & 0x4000) == 0 )
      updated = CFSTransfer::_CheckEncryptionDest(this);
    if ( updated < 0 )
      goto LABEL_59;
    updated = 0;
    if ( IsFolderNotStreamItem(*((struct IShellItem **)this + 22)) || (v20 = 1, (a2 & 2) == 0) )
      v20 = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_CallMoveFile_Start);
    v21 = *((_DWORD *)this + 39);
    if ( v21 || *((_BYTE *)this + 208) )
    {
      v23 = v20 != 0;
      if ( *((_BYTE *)this + 208) || v21 )
        v23 = (unsigned int)v23 | 2;
      Error = MoveFileWithUsnSourceInfo(*((_QWORD *)this + 23), *((_QWORD *)this + 30), v23);
    }
    else
    {
      if ( MoveFileExW(*((LPCWSTR *)this + 23), *((LPCWSTR *)this + 30), v20 != 0) )
        goto LABEL_49;
      Error = ResultFromKnownLastError();
    }
    updated = Error;
LABEL_49:
    LastNtStatus = RtlGetLastNtStatus();
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_CallMoveFile_Stop);
    if ( updated < 0 )
    {
      if ( LastNtStatus == -1073741638 && updated == -2147024891 )
      {
        updated = -2147024879;
        break;
      }
      if ( (v18 & 0x10) != 0
        && updated == -2147024891
        && (unsigned int)CFSTransfer::_HasMoveAccess((const unsigned __int16 **)this) )
      {
        updated = -2147024864;
        break;
      }
      v26 = updated;
      updated = CFSTransfer::_HandleBaseApiErrors(this, updated, a2, v25, 0LL);
      if ( updated == 2555907 )
        updated = v26;
    }
LABEL_59:
    if ( updated != 2555908 )
      break;
    v4 = (CFSTransfer *)((char *)this + 16);
  }
  if ( ShouldProceedWithOperation(updated) )
  {
    if ( (a2 & 4) == 0 && !SHRestricted(REST_NOENCRYPTONMOVE) )
    {
      v27 = *((_DWORD *)this + 48);
      if ( (v27 & 4) == 0 && (v27 & 0x4000) == 0 )
      {
        v28 = GetFileAttributesW(*((LPCWSTR *)this + 29));
        if ( v28 != -1 && (v28 & 0x4000) != 0 )
        {
          v29 = (unsigned __int16 *)*((_QWORD *)this + 30);
          if ( (v18 & 0x10) != 0 )
          {
            EncryptDirectory(v29);
          }
          else if ( !(unsigned int)SHEncryptFile(v29, 1, 0, *((HWND *)this + 103)) )
          {
            v30 = ResultFromKnownLastError();
            SHMoveFile(*((const WCHAR **)this + 30), *((const WCHAR **)this + 23), dwRevision);
            updated = -2147018896;
            if ( v30 == -2147023673 )
              updated = -2144927744;
          }
        }
      }
    }
    if ( v12 >= 0 && pAcl )
    {
      if ( !v31 )
        v14 = (a2 & 8) == 0;
      CFSTransfer::_ResetInheritedACL(this, pAcl, pControl[0], v14);
    }
    if ( PathMatchSpecW(*((LPCWSTR *)this + 30), L"*.ini;*.url") )
    {
      SHFlushPrivateProfile(*((_QWORD *)this + 30));
      if ( !StrCmpICW((LPCWSTR)this + 132, L"desktop.ini") )
        SHChangeNotify(0x2000, 5u, *((LPCVOID *)this + 29), 0LL);
    }
    if ( updated != -2144927744 )
    {
      updated = CFSTransfer::_GetItemDest(this, (const unsigned __int16 *)this + 132, *((_DWORD *)this + 48), v36);
      if ( updated >= 0 )
        updated = 2555912;
    }
  }
  if ( v32 )
    LocalFree(pAcl);
  LocalFree(pSecurityDescriptor);
  return (unsigned int)updated;
}
