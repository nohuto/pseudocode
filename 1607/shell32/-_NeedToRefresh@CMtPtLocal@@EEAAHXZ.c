/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800ADAF0
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AD59C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180015494 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180044A50 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x180078A40 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180078CE8 (-Release@CVolume@@QEAAKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18012E8B0 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x18013C388 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  CVolume *v8; // rax
  CVolume *v9; // rcx
  __int64 v11; // rcx
  const WCHAR *v12; // rcx
  const unsigned __int16 *v13; // rbx
  LPCWSTR *VolumeByMtPt; // rax
  CVolume *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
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
      if ( (int)CMtPtLocal::_CreateVolumeFromReg(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 112LL), &v15) < 0
        && (int)CMtPtLocal::_CreateVolumeFromReg((const unsigned __int16 *)this + 26, &v15) < 0 )
      {
        return 1;
      }
      goto LABEL_6;
    }
  }
  else
  {
    v11 = *(_QWORD *)(v3 + 576);
    if ( !v11 )
    {
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((unsigned __int16 *)this + 26);
      if ( !VolumeByMtPt )
        return v2;
      v9 = (CVolume *)VolumeByMtPt;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v11 )
    {
      v12 = *(const WCHAR **)(v11 + 8);
      v15 = 0LL;
      v13 = v12 + 10;
      CMtPtLocal::_RemoveVolumeByGUID(v12);
      if ( (int)CMtPtLocal::_CreateVolumeFromRegHelper(*(WCHAR **)(*((_QWORD *)this + 72) + 8LL), v13, &v15) >= 0 )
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
