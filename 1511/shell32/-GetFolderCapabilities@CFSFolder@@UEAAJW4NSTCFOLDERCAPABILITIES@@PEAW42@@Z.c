/*
 * XREFs of ?GetFolderCapabilities@CFSFolder@@UEAAJW4NSTCFOLDERCAPABILITIES@@PEAW42@@Z @ 0x180420500
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804287F8 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetFolderCapabilities(
        CFSFolder *this,
        enum NSTCFOLDERCAPABILITIES a2,
        enum NSTCFOLDERCAPABILITIES *a3)
{
  CFSFolder *v4; // rbx
  CMountPoint *v5; // rsi
  CMountPoint *v7; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = NSTCFC_NONE;
  if ( (a2 & 2) != 0 )
  {
    v4 = (CFSFolder *)((char *)this - 272);
    if ( (int)CFSFolder::_GetMountPoint((CFSFolder *)((char *)this - 272), &v7) < 0 )
    {
      if ( (int)CFSFolder::_GetPath(v4, pszPath) >= 0 && PathIsUNCW(pszPath) )
        *a3 |= 2u;
    }
    else
    {
      v5 = v7;
      if ( ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v7 + 232LL))(v7) & 0x200C) != 0 )
        *a3 |= 2u;
      CMountPoint::Release(v5);
    }
  }
  return 0LL;
}
