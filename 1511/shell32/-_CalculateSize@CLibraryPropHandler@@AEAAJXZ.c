/*
 * XREFs of ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x1804D9178
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAC10 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAF80 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?WalkComplete@CLibraryPropHandler@@UEAAJJ@Z @ 0x1804D8FB0 (-WalkComplete@CLibraryPropHandler@@UEAAJJ@Z.c)
 */

__int64 __fastcall CLibraryPropHandler::_CalculateSize(CLibraryPropHandler *this)
{
  int Instance; // esi
  __int64 v3; // rdi
  unsigned int v4; // r14d
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-10h] BYREF

  Instance = SHCoCreateInstance(0LL, &CLSID_NamespaceWalker, 0LL, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( Instance >= 0 )
  {
    v3 = *((_QWORD *)this + 40);
    *((_QWORD *)this + 54) = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v3 + 56LL))(
                 v3,
                 3LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &v6);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v10);
      if ( Instance >= 0 )
      {
        if ( v10 )
        {
          Instance = SHCoCreateInstance(
                       0LL,
                       &CLSID_ShellItemArrayAsCollection,
                       0LL,
                       &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                       (void **)SecuritySet);
          if ( Instance >= 0 )
          {
            v4 = 0;
            do
            {
              if ( v4 >= v10 )
                break;
              Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                           v6,
                           v4,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v9);
              if ( Instance >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 40LL))(*(_QWORD *)SecuritySet, v9);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
              }
              ++v4;
            }
            while ( Instance >= 0 );
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, char *))(*(_QWORD *)ppv + 24LL))(
                           ppv,
                           *(_QWORD *)SecuritySet,
                           12812LL,
                           260LL,
                           (char *)this + 416);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
        }
        else
        {
          Instance = CLibraryPropHandler::WalkComplete((CLibraryPropHandler *)((char *)this + 416));
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
