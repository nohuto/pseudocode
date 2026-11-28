/*
 * XREFs of ??$CommitToStateStore@V_lambda_26db0e05359fb549b612ab03c065bbee_@@@@YAJPEAUIAppItemsState@@PEAUIAppResolverProxy@@AEBV_lambda_26db0e05359fb549b612ab03c065bbee_@@IIPEAHPEAI@Z @ 0x180590ECC
 * Callers:
 *     ?UnpinInternetExplorerFromStart@@YAJXZ @ 0x180591130 (-UnpinInternetExplorerFromStart@@YAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CommitToStateStore<_lambda_26db0e05359fb549b612ab03c065bbee_>(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  char v5; // bp
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a3;
  v12 = 0;
  v4 = 0;
  do
  {
    v11 = 0LL;
    v5 = 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
           a1,
           0LL,
           &GUID_67d6231f_bd6c_4850_a44d_54e3f10875d6,
           &v11);
    if ( v6 >= 0 )
    {
      v7 = v11;
      v6 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(*(_QWORD *)v11 + 56LL))(
             v11,
             L"Microsoft.InternetExplorer.Default",
             1LL);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)v7 + 136LL))(
               v7,
               L"Microsoft.InternetExplorer.Default",
               0LL);
      if ( v6 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 144LL))(v11, &v12);
        v6 = v8;
        if ( v8 < 0 )
        {
          if ( (unsigned int)++v4 >= 0xA )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40) != 0 )
              Template_q(v9, &DataLayer_AppItemsStateModifyCommitFailure, v8);
          }
          else
          {
            v5 = 1;
            Sleep(0xDFu);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  }
  while ( v5 );
  return (unsigned int)v6;
}
