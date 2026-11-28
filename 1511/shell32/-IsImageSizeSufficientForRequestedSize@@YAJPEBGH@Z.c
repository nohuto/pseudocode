/*
 * XREFs of ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x180025F14
 * Callers:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180025C98 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800C8044 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsImageSizeSufficientForRequestedSize(const unsigned __int16 *a1, int a2)
{
  HRESULT Instance; // esi
  int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  Instance = CoCreateInstance(
               &CLSID_ShellImageDataFactory,
               0LL,
               1u,
               &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64 *))(**(_QWORD **)SecuritySet + 32LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 &v7);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL, 0LL, 0LL);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 144LL))(v7, v9);
        if ( Instance >= 0 )
        {
          if ( v9[0] < a2 || v9[1] < a2 )
          {
            v6 = 48;
            SHLogicalToPhysicalDPIForImages(0LL, &v6);
            Instance = -2147467259;
            if ( a2 <= v6 )
              Instance = 0;
          }
          else
          {
            Instance = 0;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
