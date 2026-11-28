/*
 * XREFs of ?GetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UEAAJAEBU_GUID@@PEAK1@Z @ 0x1804BB9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::GetInterfaceSafetyOptions(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, __int64, __int64 *); // rdi
  int v8; // r15d
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 )
    v7 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))(a1 - 16);
  else
    v7 = 0LL;
  if ( !a3 || !a4 )
    return 2147500035LL;
  v8 = (**v7)(v7, a2, &v10);
  if ( v8 < 0 )
  {
    *a3 = 0;
    *a4 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    *a3 = 1;
    *a4 = *(_DWORD *)(a1 + 8);
  }
  return (unsigned int)v8;
}
