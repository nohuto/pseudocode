/*
 * XREFs of ??$CommitToStateStore@V_lambda_46707903cd81ca1d38c804b27fbb10b6_@@@@YAJPEAUIAppItemsState@@PEAUIAppResolverProxy@@AEBV_lambda_46707903cd81ca1d38c804b27fbb10b6_@@IIPEAHPEAI@Z @ 0x180596548
 * Callers:
 *     ?s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z @ 0x180599668 (-s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CommitToStateStore<_lambda_46707903cd81ca1d38c804b27fbb10b6_>(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  char v7; // bp
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+28h] [rbp-50h] BYREF

  v13 = 0;
  v4 = 0;
  do
  {
    v12 = 0LL;
    v7 = 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
           a1,
           a2,
           &GUID_67d6231f_bd6c_4850_a44d_54e3f10875d6,
           &v12);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 56LL))(
             v12,
             *(_QWORD *)a3,
             *(unsigned int *)(a3 + 8));
      if ( v8 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 144LL))(v12, &v13);
        v8 = v9;
        if ( v9 < 0 )
        {
          if ( (unsigned int)++v4 >= 0xA )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40) != 0 )
              Template_q(v10, &DataLayer_AppItemsStateModifyCommitFailure, v9);
          }
          else
          {
            v7 = 1;
            Sleep(0xD9u);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  }
  while ( v7 );
  return (unsigned int)v8;
}
