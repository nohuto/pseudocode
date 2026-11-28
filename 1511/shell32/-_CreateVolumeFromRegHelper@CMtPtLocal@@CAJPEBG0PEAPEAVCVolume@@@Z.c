/*
 * XREFs of ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180148D5C
 * Callers:
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180147EEC (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x180148CB0 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x180148EC0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x180149FC4 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x18037C290 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromRegHelper(
        WCHAR *pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  int VolumeFromVOLUMEINFO2; // esi
  __int64 v9; // rax
  struct tagVOLUMEINFO2 *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-58h] BYREF
  BOOL v15; // [rsp+34h] [rbp-54h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-50h] BYREF

  *a3 = 0LL;
  v15 = 3542;
  if ( (int)CTLocalAllocPolicy::Alloc(pszSrch, 64, 0xDD6uLL, &hMem) < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  VolumeFromVOLUMEINFO2 = -2147467259;
  v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
  v10 = (struct tagVOLUMEINFO2 *)hMem;
  if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, HLOCAL, BOOL *))(*(_QWORD *)(v9 + 1408) + 88LL))(
         v9 + 1408,
         a2,
         L"Data",
         hMem,
         &v15) )
  {
    if ( *(_DWORD *)v10 == 3542 )
    {
      v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
      v14 = 4;
      if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, HLOCAL *, int *))(*(_QWORD *)(v12 + 1408) + 88LL))(
             v12 + 1408,
             a2,
             L"Generation",
             &hMem,
             &v14) )
      {
        VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v10, a3);
        if ( VolumeFromVOLUMEINFO2 >= 0 )
          *((_DWORD *)*a3 + 6) = (_DWORD)hMem;
      }
    }
  }
  LocalFree(v10);
  if ( VolumeFromVOLUMEINFO2 < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  return (unsigned int)VolumeFromVOLUMEINFO2;
}
