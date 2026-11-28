/*
 * XREFs of CreateProgressDialog @ 0x1804DF07C
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E1740 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804E1EFC (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateProgressDialog(UINT uID, UINT a2, __int64 a3, __int64 a4)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR v11[264]; // [rsp+250h] [rbp-248h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ProgressDialog,
               0LL,
               1u,
               &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    if ( !LoadStringW(g_hinst, uID, Buffer, 260) )
    {
LABEL_3:
      Instance = -2147467259;
LABEL_10:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      return (unsigned int)Instance;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 Buffer);
    if ( Instance < 0 )
      goto LABEL_10;
    if ( a2 != 4096 )
    {
      if ( !LoadStringW(g_hinst, a2, v11, 260) )
        goto LABEL_3;
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, WCHAR *, __int64, _QWORD))(**(_QWORD **)SecuritySet + 80LL))(
                   *(_QWORD *)SecuritySet,
                   0LL,
                   v11,
                   1LL,
                   0LL);
    }
    if ( Instance >= 0 )
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,
                   a4);
    goto LABEL_10;
  }
  return (unsigned int)Instance;
}
