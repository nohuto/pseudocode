/*
 * XREFs of ?_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ @ 0x18017349C
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x180173A88 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetVolumeInformationFlags(CFSFolder *this)
{
  CMountPoint *v3; // rbx
  CMountPoint *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 130) == -1 )
  {
    *((_DWORD *)this + 130) = 0;
    if ( (int)CFSFolder::_GetMountPoint(this, &v4) >= 0 )
    {
      v3 = v4;
      *((_DWORD *)this + 130) = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 184LL))(v4);
      CMountPoint::Release(v3);
    }
  }
  return *((unsigned int *)this + 130);
}
