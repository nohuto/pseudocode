/*
 * XREFs of ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1800A6B54
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A689C (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?IsWallpaperOccluded@CWallpaperRenderer@@QEAA_NPEAUHMONITOR__@@@Z @ 0x1802203CC (-IsWallpaperOccluded@CWallpaperRenderer@@QEAA_NPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800A70BC (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::_GetPrimaryMonitorOcclusion(CWallpaperRenderer *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  _QWORD *v6; // r14
  int v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+34h] [rbp-34h] BYREF

  v4 = 0;
  if ( CWallpaperRenderer::_IsSingleMonitorSystem(a1) )
  {
    v6 = (_QWORD *)(v5 + 80);
    if ( *(_QWORD *)(v5 + 80)
      || CoCreateInstance(
           &CLSID_AppVisibility,
           0LL,
           1u,
           &GUID_2246ea2d_caea_4444_a3c4_6de827e44313,
           (LPVOID *)(v5 + 80)) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 32LL))(*v6, &v8) >= 0 && v8 )
      {
        return 3 - (unsigned int)(*((_BYTE *)a1 + 69) != 0);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v6 + 24LL))(*v6, a2, &v9) >= 0 && v9 == 2 )
      {
        return 3;
      }
    }
  }
  return v4;
}
