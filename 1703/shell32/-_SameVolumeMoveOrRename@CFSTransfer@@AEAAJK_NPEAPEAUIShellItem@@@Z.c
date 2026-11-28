/*
 * XREFs of ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803CA920
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1803C4E50 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B8C38 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1800BBD20 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     SHMoveFile @ 0x18019E5E0 (SHMoveFile.c)
 *     EncryptDirectory @ 0x1803133D4 (EncryptDirectory.c)
 *     SHEncryptFile @ 0x18031391C (SHEncryptFile.c)
 *     ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ @ 0x1803BC7B8 (-IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1803C2490 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x1803C4D14 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1803C66D0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1803C6CB4 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1803C8614 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1803C8A20 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x1803C90F4 (-_HasMoveAccess@CFSTransfer@@AEAAHXZ.c)
 *     ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x1803C9830 (-_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x1803CA5C8 (-_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z.c)
 *     SHFlushPrivateProfile @ 0x1803CB660 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::_SameVolumeMoveOrRename(
        CFSTransfer *this,
        unsigned int a2,
        char a3,
        struct IShellItem **a4)
{
  char v5; // di
  __int64 result; // rax
  int v8; // r13d
  int v9; // eax
  DWORD FileAttributesW; // eax
  const WCHAR *v11; // rdx
  signed int v12; // r14d
  const WCHAR *v13; // rcx
  int v14; // r15d
  void *v15; // rcx
  struct IShellItem *v16; // rcx
  char v17; // r12
  int updated; // edi
  __int64 v19; // rcx
  DWORD v20; // ebx
  signed int NamedSecurityInfoW; // eax
  unsigned int v22; // r9d
  int Error; // eax
  __int64 v24; // rcx
  NTSTATUS LastNtStatus; // ebx
  __int64 v26; // r9
  int v27; // ebx
  int v28; // eax
  DWORD v29; // eax
  unsigned __int16 *v30; // rcx
  signed int v31; // ebx
  char v32; // [rsp+40h] [rbp-29h]
  int v34; // [rsp+48h] [rbp-21h]
  __int64 v36; // [rsp+58h] [rbp-11h] BYREF
  int v37; // [rsp+60h] [rbp-9h]
  void *lpMem; // [rsp+68h] [rbp-1h]
  PACL pAcl; // [rsp+70h] [rbp+7h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+78h] [rbp+Fh] BYREF
  WORD pControl[2]; // [rsp+80h] [rbp+17h] BYREF
  DWORD dwRevision; // [rsp+84h] [rbp+1Bh] BYREF

  *a4 = 0LL;
  v5 = a2;
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
  if ( (int)result < 0 )
    return result;
  if ( PathIsRootW(*((LPCWSTR *)this + 23)) )
    return 2150039583LL;
  if ( !*((_QWORD *)this + 29) )
    return 2147942417LL;
  v8 = v5 & 4;
  if ( (v5 & 4) == 0 && !SHRestricted(REST_NOENCRYPTONMOVE) )
  {
    v9 = *((_DWORD *)this + 48);
    if ( (v9 & 4) == 0 && (v9 & 0x4000) == 0 )
    {
      FileAttributesW = GetFileAttributesW(*((LPCWSTR *)this + 29));
      if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) != 0 )
      {
        v36 = *((_QWORD *)this + 29);
        lpMem = 0LL;
        v37 = 0;
        if ( CEfsUtil::IsDpapiNgProtectedFile((CEfsUtil *)&v36) )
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
  v34 = 0;
  v32 = 0;
  if ( !PathIsSameRootW(v13, v11) )
    return 2147942417LL;
  v14 = 2;
  if ( *((_DWORD *)this + 35) != 1 )
    goto LABEL_22;
  if ( CFSTransfer::_IsMoveSecurityAttributesEnabled() || a3 )
  {
    if ( (v5 & 8) == 0 )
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
      goto LABEL_22;
    }
  }
  else
  {
    v32 = 1;
  }
  v12 = CTLocalAllocPolicy::Alloc(v15, 64, 8uLL, (void **)&pAcl);
  if ( v12 >= 0 )
  {
    v34 = 1;
    v12 = !InitializeAcl(pAcl, 8u, 2u) ? 0x80004005 : 0;
  }
LABEL_22:
  AvoidCurrentDirectory(*((char **)this + 23));
  v16 = (struct IShellItem *)*((_QWORD *)this + 22);
  v17 = 0x80;
  dwRevision = 1;
  if ( IsFolderNotStreamItem(v16) )
  {
    dwRevision = 0x20000;
    v17 = 16;
  }
  do
  {
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
    if ( updated < 0 )
      break;
    updated = *((_DWORD *)this + 197);
    if ( updated < 0 )
      continue;
    if ( *((_DWORD *)this + 35) == 1 && (*((_DWORD *)this + 48) & 0x4000) == 0 )
      updated = CFSTransfer::_CheckEncryptionDest(this);
    if ( updated < 0 )
      continue;
    v20 = !IsFolderNotStreamItem(*((struct IShellItem **)this + 22)) && (a2 & 2) != 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor(v19, &Shell32_CopyEngine_CallMoveFile_Start);
    v22 = *((_DWORD *)this + 39);
    if ( v22 || *((_BYTE *)this + 208) )
    {
      Error = MoveFileWithUsnSourceInfo(*((const unsigned __int16 **)this + 23), *((char **)this + 30), v20 | 2, v22);
    }
    else
    {
      if ( MoveFileExW(*((LPCWSTR *)this + 23), *((LPCWSTR *)this + 30), v20) )
      {
        updated = 0;
        goto LABEL_48;
      }
      Error = ResultFromKnownLastError();
    }
    updated = Error;
LABEL_48:
    LastNtStatus = RtlGetLastNtStatus();
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor(v24, &Shell32_CopyEngine_CallMoveFile_Stop);
    if ( updated < 0 )
    {
      if ( LastNtStatus == -1073741638 && updated == -2147024891 )
      {
        updated = -2147024879;
        break;
      }
      if ( (v17 & 0x10) != 0
        && updated == -2147024891
        && (unsigned int)CFSTransfer::_HasMoveAccess((const unsigned __int16 **)this) )
      {
        updated = -2147024864;
        break;
      }
      v27 = updated;
      updated = CFSTransfer::_HandleBaseApiErrors(this, updated, a2, v26, 0LL);
      if ( updated == 2555907 )
        updated = v27;
    }
  }
  while ( updated == 2555908 );
  if ( ShouldProceedWithOperation(updated) )
  {
    if ( !v8 && !SHRestricted(REST_NOENCRYPTONMOVE) )
    {
      v28 = *((_DWORD *)this + 48);
      if ( (v28 & 4) == 0 && (v28 & 0x4000) == 0 )
      {
        v29 = GetFileAttributesW(*((LPCWSTR *)this + 29));
        if ( v29 != -1 && (v29 & 0x4000) != 0 )
        {
          v30 = (unsigned __int16 *)*((_QWORD *)this + 30);
          if ( (v17 & 0x10) != 0 )
          {
            EncryptDirectory(v30);
          }
          else if ( !(unsigned int)SHEncryptFile(v30, 1, 0, *((HWND *)this + 103)) )
          {
            v31 = ResultFromKnownLastError();
            SHMoveFile(*((const WCHAR **)this + 30), *((const WCHAR **)this + 23), dwRevision);
            updated = -2147018896;
            if ( v31 == -2147023673 )
              updated = -2144927744;
          }
        }
      }
    }
    if ( v12 >= 0 && pAcl )
    {
      if ( !v32 )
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
      updated = CFSTransfer::_GetItemDest(this, (const unsigned __int16 *)this + 132, *((_DWORD *)this + 48), a4);
      if ( updated >= 0 )
        updated = 2555912;
    }
  }
  if ( v34 )
    LocalFree(pAcl);
  LocalFree(pSecurityDescriptor);
  return (unsigned int)updated;
}
