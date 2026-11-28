/*
 * XREFs of ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18017A870
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18017B060 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800812D0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18008D964 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x18017A650 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18017A69C (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x18017ABE8 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18019736C (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHMoveFile @ 0x1802605CC (SHMoveFile.c)
 *     EncryptDirectory @ 0x1803A8984 (EncryptDirectory.c)
 *     SHEncryptFile @ 0x1803A8E50 (SHEncryptFile.c)
 *     ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ @ 0x18044EEDC (-IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x18045581C (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180458538 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x180458C70 (-_HasMoveAccess@CFSTransfer@@AEAAHXZ.c)
 *     ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x1804592E0 (-_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x18045A2EC (-_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z.c)
 *     SHFlushPrivateProfile @ 0x18045AC48 (SHFlushPrivateProfile.c)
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
  unsigned int v14; // r15d
  struct IShellItem *v15; // rcx
  char v16; // r12
  int updated; // edi
  __int64 v18; // rcx
  int v19; // ebx
  unsigned int v20; // r9d
  signed int Error; // eax
  __int64 v22; // rcx
  NTSTATUS LastNtStatus; // ebx
  unsigned int v24; // r9d
  int v25; // eax
  DWORD v26; // eax
  void *v27; // rcx
  signed int NamedSecurityInfoW; // eax
  unsigned int v29; // r8d
  int v30; // ebx
  unsigned __int16 *v31; // rcx
  signed int v32; // ebx
  char v33; // [rsp+40h] [rbp-29h]
  int v35; // [rsp+48h] [rbp-21h]
  __int64 v37; // [rsp+58h] [rbp-11h] BYREF
  int v38; // [rsp+60h] [rbp-9h]
  void *lpMem; // [rsp+68h] [rbp-1h]
  PACL pAcl; // [rsp+70h] [rbp+7h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+Fh] BYREF
  WORD pControl[2]; // [rsp+80h] [rbp+17h] BYREF
  DWORD dwRevision; // [rsp+84h] [rbp+1Bh] BYREF

  *a4 = 0LL;
  v5 = a2;
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
  if ( (int)result < 0 )
    return result;
  if ( PathIsRootW(*((LPCWSTR *)this + 27)) )
    return 2150039583LL;
  if ( !*((_QWORD *)this + 33) )
    return 2147942417LL;
  v8 = v5 & 4;
  if ( (v5 & 4) == 0 && !SHRestricted(REST_NOENCRYPTONMOVE) )
  {
    v9 = *((_DWORD *)this + 56);
    if ( (v9 & 4) == 0 && (v9 & 0x4000) == 0 )
    {
      FileAttributesW = GetFileAttributesW(*((LPCWSTR *)this + 33));
      if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) != 0 )
      {
        v37 = *((_QWORD *)this + 33);
        lpMem = 0LL;
        v38 = 0;
        if ( CEfsUtil::IsDpapiNgProtectedFile((CEfsUtil *)&v37) )
        {
          CZeroInitNew::operator delete(lpMem);
          return 2147942417LL;
        }
        CZeroInitNew::operator delete(lpMem);
      }
    }
  }
  v11 = (const WCHAR *)*((_QWORD *)this + 33);
  v12 = -2147467259;
  v13 = (const WCHAR *)*((_QWORD *)this + 27);
  pAcl = 0LL;
  hMem = 0LL;
  pControl[0] = 0;
  v35 = 0;
  v33 = 0;
  if ( !PathIsSameRootW(v13, v11) )
    return 2147942417LL;
  v14 = 2;
  if ( *((_DWORD *)this + 42) == 1 )
  {
    if ( CFSTransfer::_IsMoveSecurityAttributesEnabled() || a3 )
    {
      if ( (v5 & 8) == 0 )
      {
        NamedSecurityInfoW = GetNamedSecurityInfoW(
                               *((LPCWSTR *)this + 27),
                               SE_FILE_OBJECT,
                               4u,
                               0LL,
                               0LL,
                               &pAcl,
                               0LL,
                               &hMem);
        v12 = NamedSecurityInfoW;
        if ( NamedSecurityInfoW > 0 )
          v12 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
        if ( v12 >= 0 )
          GetSecurityDescriptorControl(hMem, pControl, &dwRevision);
        goto LABEL_12;
      }
    }
    else
    {
      v33 = 1;
    }
    v12 = CTLocalAllocPolicy::Alloc(v27, 64, 8uLL, (void **)&pAcl);
    if ( v12 >= 0 )
    {
      v35 = 1;
      v12 = !InitializeAcl(pAcl, 8u, 2u) ? 0x80004005 : 0;
    }
  }
LABEL_12:
  AvoidCurrentDirectory(*((const unsigned __int16 **)this + 27));
  v15 = (struct IShellItem *)*((_QWORD *)this + 26);
  v16 = 0x80;
  dwRevision = 1;
  if ( IsFolderNotStreamItem(v15) )
  {
    dwRevision = 0x20000;
    v16 = 16;
  }
  do
  {
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
    if ( updated < 0 )
      break;
    updated = *((_DWORD *)this + 205);
    if ( updated < 0 )
      continue;
    if ( *((_DWORD *)this + 42) == 1 && (*((_DWORD *)this + 56) & 0x4000) == 0 )
      updated = CFSTransfer::_CheckEncryptionDest(this);
    if ( updated < 0 )
      continue;
    updated = 0;
    if ( IsFolderNotStreamItem(*((struct IShellItem **)this + 26)) || (v19 = 1, (a2 & 2) == 0) )
      v19 = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor(v18, &Shell32_CopyEngine_CallMoveFile_Start);
    v20 = *((_DWORD *)this + 46);
    if ( v20 || *((_BYTE *)this + 240) )
    {
      v29 = v19 != 0;
      if ( *((_BYTE *)this + 240) || v20 )
        v29 |= 2u;
      Error = MoveFileWithUsnSourceInfo(
                *((const unsigned __int16 **)this + 27),
                *((const unsigned __int16 **)this + 34),
                v29,
                v20);
    }
    else
    {
      if ( MoveFileExW(*((LPCWSTR *)this + 27), *((LPCWSTR *)this + 34), v19 != 0) )
        goto LABEL_27;
      Error = ResultFromKnownLastError();
    }
    updated = Error;
LABEL_27:
    LastNtStatus = RtlGetLastNtStatus();
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor(v22, &Shell32_CopyEngine_CallMoveFile_Stop);
    if ( updated < 0 )
    {
      if ( LastNtStatus == -1073741638 && updated == -2147024891 )
      {
        updated = -2147024879;
        break;
      }
      if ( (v16 & 0x10) != 0 && updated == -2147024891 && (unsigned int)CFSTransfer::_HasMoveAccess(this) )
      {
        updated = -2147024864;
        break;
      }
      v30 = updated;
      updated = CFSTransfer::_HandleBaseApiErrors(this, updated, a2, v24, 0LL);
      if ( updated == 2555907 )
        updated = v30;
    }
  }
  while ( updated == 2555908 );
  if ( ShouldProceedWithOperation(updated) )
  {
    if ( !v8 && !SHRestricted(REST_NOENCRYPTONMOVE) )
    {
      v25 = *((_DWORD *)this + 56);
      if ( (v25 & 4) == 0 && (v25 & 0x4000) == 0 )
      {
        v26 = GetFileAttributesW(*((LPCWSTR *)this + 33));
        if ( v26 != -1 && (v26 & 0x4000) != 0 )
        {
          v31 = (unsigned __int16 *)*((_QWORD *)this + 34);
          if ( (v16 & 0x10) != 0 )
          {
            EncryptDirectory(v31);
          }
          else if ( !(unsigned int)SHEncryptFile(v31) )
          {
            v32 = ResultFromKnownLastError();
            SHMoveFile(*((LPCVOID *)this + 34), *((LPCVOID *)this + 27), dwRevision);
            updated = -2147018896;
            if ( v32 == -2147023673 )
              updated = -2144927744;
          }
        }
      }
    }
    if ( v12 >= 0 && pAcl )
    {
      if ( !v33 )
        v14 = (a2 & 8) == 0;
      CFSTransfer::_ResetInheritedACL(this, pAcl, pControl[0], v14);
    }
    if ( PathMatchSpecW(*((LPCWSTR *)this + 34), L"*.ini;*.url") )
    {
      SHFlushPrivateProfile(*((_QWORD *)this + 34));
      if ( !StrCmpICW((LPCWSTR)this + 148, L"desktop.ini") )
        SHChangeNotify(0x2000, 5u, *((LPCVOID *)this + 33), 0LL);
    }
    if ( updated != -2144927744 )
    {
      updated = CFSTransfer::_GetItemDest(this, (const unsigned __int16 *)this + 148, *((_DWORD *)this + 56), a4);
      if ( updated >= 0 )
        updated = 2555912;
    }
  }
  if ( v35 )
    LocalFree(pAcl);
  LocalFree(hMem);
  return (unsigned int)updated;
}
