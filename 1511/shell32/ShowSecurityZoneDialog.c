/*
 * XREFs of ShowSecurityZoneDialog @ 0x18050A22C
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18027A1F8 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x180509E54 (-_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z.c)
 */

__int64 __fastcall ShowSecurityZoneDialog(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct ISecurityZoneChecker *a5)
{
  struct ISecurityZoneChecker **v7; // rcx
  int SecurityZoneChecker; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  a5 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
  SecurityZoneChecker = _GetSecurityZoneChecker(v7, &a5);
  v9 = SecurityZoneChecker;
  if ( SecurityZoneChecker >= 0 )
  {
    SecurityZoneChecker = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, __int64, __int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a5 + 32LL))(
                            a5,
                            6150LL,
                            3LL,
                            a3,
                            a4,
                            0LL,
                            0LL);
    v9 = SecurityZoneChecker;
    if ( SecurityZoneChecker >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 47LL;
  }
  else
  {
    v10 = 46LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\lib\\securityzonehelpers.cpp",
    (const char *)(unsigned int)SecurityZoneChecker);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
  return v9;
}
