/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800286D0
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180056838 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18001B2F0 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180027A80 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800288F4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800298B0 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800B7D48 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800D8F48 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800FA0FC (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  const WCHAR *v5; // rcx
  const unsigned __int16 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  CVolume *v11; // rax
  CVolume *v12; // rcx
  LPCWSTR *VolumeByMtPt; // rax
  CVolume *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    v16 = 0;
    v7 = Global_WindowsStorage_Untyped_MountPoint();
    v8 = *((_QWORD *)this + 72);
    LODWORD(v15) = 4;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, CVolume **))(*(_QWORD *)(v7 + 1408) + 88LL))(
           v7 + 1408,
           *(_QWORD *)(v8 + 8) + 20LL,
           L"Generation",
           &v16,
           &v15);
    v10 = *((_QWORD *)this + 72);
    v16 &= -(v9 != 0);
    if ( v16 == *(_DWORD *)(v10 + 24) )
      return v2;
    v11 = CMtPtLocal::_GetAndRemoveVolumeByID(*(LPCWSTR *)(v10 + 112));
    if ( v11 )
      CVolume::Release(v11);
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 112LL), &v15) < 0
      && (int)CMtPtLocal::_CreateVolumeFromReg((const unsigned __int16 *)this + 26, &v15) < 0 )
    {
      return 1;
    }
    goto LABEL_10;
  }
  v4 = *(_QWORD *)(v3 + 576);
  if ( !v4 )
  {
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((unsigned __int16 *)this + 26);
    if ( !VolumeByMtPt )
      return v2;
    v12 = (CVolume *)VolumeByMtPt;
    goto LABEL_11;
  }
  if ( *(_DWORD *)v4 )
  {
    v5 = *(const WCHAR **)(v4 + 8);
    v15 = 0LL;
    v6 = v5 + 10;
    CMtPtLocal::_RemoveVolumeByGUID(v5);
    if ( (int)CMtPtLocal::_CreateVolumeFromRegHelper(*(WCHAR **)(*((_QWORD *)this + 72) + 8LL), v6, &v15) >= 0 )
    {
LABEL_10:
      v12 = v15;
LABEL_11:
      CVolume::Release(v12);
      return 1;
    }
  }
  return v2;
}
