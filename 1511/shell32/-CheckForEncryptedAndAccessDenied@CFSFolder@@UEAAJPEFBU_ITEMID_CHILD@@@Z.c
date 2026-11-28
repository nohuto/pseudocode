/*
 * XREFs of ?CheckForEncryptedAndAccessDenied@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18041E8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x180430548 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall CFSFolder::CheckForEncryptedAndAccessDenied(CFSFolder *this, const ITEMIDLIST *a2)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v5; // rcx
  const struct IDFOLDER *v6; // rax
  signed int IsPinRequired; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // rax
  CFSFolder *v9; // rcx
  int v10; // eax
  HANDLE FileW; // rax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+50h] [rbp-B0h]
  void *lpMem; // [rsp+58h] [rbp-A8h]
  _BYTE v17[600]; // [rsp+60h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+2B8h] [rbp+1B8h]
  WCHAR FileName[264]; // [rsp+500h] [rbp+400h] BYREF

  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v6 = (const struct IDFOLDER *)CFSFolder::_IsValidID(v5, ID);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v17,
    (CFSFolder *)((char *)this - 312),
    (const struct _ITEMIDLIST_RELATIVE *)a2,
    v6);
  IsPinRequired = 0;
  v8 = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
  if ( (CFSFolder::_IsValidID(v9, v8)[4].mkid.cb & 0x4000) != 0 )
  {
    IsPinRequired = (*(__int64 (__fastcall **)(CFSFolder *, LPCITEMIDLIST, WCHAR *, __int64))(*(_QWORD *)this + 72LL))(
                      this,
                      pidl,
                      FileName,
                      260LL);
    if ( IsPinRequired >= 0 )
    {
      lpMem = 0LL;
      v15 = 0;
      v14 = FileName;
      IsPinRequired = CEfsUtil::IsPinRequired((CEfsUtil *)&v14, &v13);
      if ( IsPinRequired == -2147467263 )
      {
        v10 = 0;
        IsPinRequired = 0;
      }
      else
      {
        v10 = v13;
      }
      if ( IsPinRequired >= 0 )
      {
        if ( v10 )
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
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v17);
  return (unsigned int)IsPinRequired;
}
