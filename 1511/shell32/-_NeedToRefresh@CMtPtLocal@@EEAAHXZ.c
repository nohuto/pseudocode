/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x180148EC0
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AF3FC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x180148CB0 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180148D5C (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180149F00 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x18014A330 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18014A8A0 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18037CEA8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  unsigned int v2; // r14d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  CVolume *v8; // rax
  CVolume *v9; // rcx
  __int64 v10; // rcx
  struct CVolume *VolumeByMtPt; // rax
  const WCHAR *v13; // rcx
  const unsigned __int16 *v14; // rbx
  CVolume *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v16 = 0;
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    v5 = *((_QWORD *)this + 72);
    LODWORD(v15) = 4;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, CVolume **))(*(_QWORD *)(v4 + 1408) + 88LL))(
           v4 + 1408,
           *(_QWORD *)(v5 + 8) + 20LL,
           L"Generation",
           &v16,
           &v15);
    v7 = *((_QWORD *)this + 72);
    v16 &= -(v6 != 0);
    if ( v16 != *(_DWORD *)(v7 + 24) )
    {
      v8 = CMtPtLocal::_GetAndRemoveVolumeByID(*(LPCWSTR *)(v7 + 112));
      if ( v8 )
        CVolume::Release(v8);
      if ( (int)CMtPtLocal::_CreateVolumeFromReg(*(char **)(*((_QWORD *)this + 72) + 112LL), &v15) < 0
        && (int)CMtPtLocal::_CreateVolumeFromReg((char *)this + 52, &v15) < 0 )
      {
        return 1;
      }
      goto LABEL_6;
    }
  }
  else
  {
    v10 = *(_QWORD *)(v3 + 576);
    if ( !v10 )
    {
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((const unsigned __int16 *)this + 26);
      if ( !VolumeByMtPt )
        return v2;
      v9 = VolumeByMtPt;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v10 )
    {
      v13 = *(const WCHAR **)(v10 + 8);
      v15 = 0LL;
      v14 = v13 + 10;
      CMtPtLocal::_RemoveVolumeByGUID(v13);
      if ( (int)CMtPtLocal::_CreateVolumeFromRegHelper(*(WCHAR **)(*((_QWORD *)this + 72) + 8LL), v14, &v15) >= 0 )
      {
LABEL_6:
        v9 = v15;
LABEL_7:
        CVolume::Release(v9);
        return 1;
      }
    }
  }
  return v2;
}
