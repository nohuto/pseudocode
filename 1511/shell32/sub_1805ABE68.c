/*
 * XREFs of sub_1805ABE68 @ 0x1805ABE68
 * Callers:
 *     sub_1805AB234 @ 0x1805AB234 (sub_1805AB234.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$DuplicateAppIdInDesktopApps@AEAPEBGAEAU_GUID@@AEAU1@@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXAEAPEBGAEAU_GUID@@1@Z @ 0x1805A6498 (--$DuplicateAppIdInDesktopApps@AEAPEBGAEAU_GUID@@AEAU1@@TAR_ConsistencyCheck@AppResolverTelemetr.c)
 */

__int64 __fastcall sub_1805ABE68(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *a3;
  *(_QWORD *)SecuritySet = a2;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v3 + 32))(a3, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(a1[1] + 88) + 48LL))(
           *(_QWORD *)(a1[1] + 88),
           a2,
           &v11) < 0 )
      return 0LL;
    v9 = v12 - v11;
    if ( (_QWORD)v12 == (_QWORD)v11 )
      v9 = *((_QWORD *)&v12 + 1) - *((_QWORD *)&v11 + 1);
    if ( v9 )
    {
      AppResolverTelemetry::TAR_ConsistencyCheck::DuplicateAppIdInDesktopApps<unsigned short const * &,_GUID &,_GUID &>(
        *a1,
        (__int64)SecuritySet,
        &v12,
        &v11);
      return 2147947423LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11A,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
