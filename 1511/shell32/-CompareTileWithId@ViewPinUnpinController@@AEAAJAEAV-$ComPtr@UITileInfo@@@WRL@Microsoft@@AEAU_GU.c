/*
 * XREFs of ?CompareTileWithId@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@AEAU_GUID@@PEA_N@Z @ 0x18021F26C
 * Callers:
 *     ?FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAU_GUID@@PEAU5@@Z @ 0x180164218 (-FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV-$ComPtr@UITileViewInformation@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ViewPinUnpinController::CompareTileWithId(__int64 a1, _QWORD *a2, _QWORD *a3, bool *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  __int64 v9; // rax
  bool v10; // si
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a2 + 32LL))(*a2, v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = v11[0] - *a3;
    if ( v11[0] == *a3 )
      v9 = v11[1] - a3[1];
    v10 = v9 == 0;
    result = 0LL;
    *a4 = v10;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2C7,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  return result;
}
