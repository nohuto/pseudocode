/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800AED44
 * Callers:
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800AEB00 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800B3BB0 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800AF80C (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsRecycleBinSecure(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  CMountPoint *v3; // rdi
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !(unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v5 + 184LL))(v5) & 8;
    CMountPoint::Release(v3);
  }
  return v2;
}
