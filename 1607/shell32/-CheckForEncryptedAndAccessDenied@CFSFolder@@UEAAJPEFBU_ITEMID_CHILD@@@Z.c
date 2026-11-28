/*
 * XREFs of ?CheckForEncryptedAndAccessDenied@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180172560
 * Callers:
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014D514 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x18044EF54 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall CFSFolder::CheckForEncryptedAndAccessDenied(CFSFolder *this, const ITEMIDLIST *a2)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v5; // rcx
  const struct _HIDDENITEMID *v6; // r8
  const struct IDFOLDER *v7; // rax
  signed int IsPinRequired; // ebx
  const struct _ITEMIDLIST_RELATIVE *v9; // rax
  CFSFolder *v10; // rcx
  const struct _HIDDENITEMID *v11; // r8
  int v13; // eax
  HANDLE FileW; // rax
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h]
  void *lpMem; // [rsp+58h] [rbp-A8h]
  _BYTE v19[600]; // [rsp+60h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+2B8h] [rbp+1B8h]
  WCHAR FileName[264]; // [rsp+500h] [rbp+400h] BYREF

  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v7 = CFSFolder::_IsValidID(v5, ID, v6);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v19,
    (CFSFolder *)((char *)this - 312),
    (const struct _ITEMIDLIST_RELATIVE *)a2,
    v7);
  IsPinRequired = 0;
  v9 = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
  if ( (*((_WORD *)CFSFolder::_IsValidID(v10, v9, v11) + 6) & 0x4000) != 0 )
  {
    IsPinRequired = (*(__int64 (__fastcall **)(CFSFolder *, LPCITEMIDLIST, WCHAR *, __int64))(*(_QWORD *)this + 72LL))(
                      this,
                      pidl,
                      FileName,
                      260LL);
    if ( IsPinRequired >= 0 )
    {
      lpMem = 0LL;
      v17 = 0;
      v16 = FileName;
      IsPinRequired = CEfsUtil::IsPinRequired((CEfsUtil *)&v16, &v15);
      if ( IsPinRequired == -2147467263 )
      {
        v13 = 0;
        IsPinRequired = 0;
      }
      else
      {
        v13 = v15;
      }
      if ( IsPinRequired >= 0 )
      {
        if ( v13 )
        {
          IsPinRequired = -2147024891;
        }
        else
        {
          FileW = CreateFileW(FileName, 0x80000000, 7u, 0LL, 3u, 0, 0LL);
          if ( FileW == (HANDLE)-1LL )
            IsPinRequired = ResultFromKnownLastError();
          else
            CloseHandle(FileW);
        }
      }
      CZeroInitNew::operator delete(lpMem);
    }
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
  return (unsigned int)IsPinRequired;
}
