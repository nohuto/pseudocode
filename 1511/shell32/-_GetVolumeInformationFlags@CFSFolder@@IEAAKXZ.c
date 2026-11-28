/*
 * XREFs of ?_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ @ 0x18021B0B4
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804287F8 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetVolumeInformationFlags(CFSFolder *this)
{
  CMountPoint *v2; // rdi
  CMountPoint *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 130) == -1 )
  {
    *((_DWORD *)this + 130) = 0;
    if ( (int)CFSFolder::_GetMountPoint(this, &v4) >= 0 )
    {
      v2 = v4;
      *((_DWORD *)this + 130) = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 184LL))(v4);
      CMountPoint::Release(v2);
    }
  }
  return *((unsigned int *)this + 130);
}
