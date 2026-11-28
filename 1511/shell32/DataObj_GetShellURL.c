/*
 * XREFs of DataObj_GetShellURL @ 0x18042E720
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E5E10 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802E63EC (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall DataObj_GetShellURL(__int64 *a1, __int64 a2, LPVOID *a3)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+34h] [rbp-34h]
  int v14; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v13 = -1;
  LOWORD(SecuritySet) = word_180707A42;
  v12 = 1;
  v14 = 1;
  v5 = *a1;
  if ( a2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, BOOL *, __int64))(v5 + 24))(a1, &SecuritySet, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 298LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\datautil.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    *a3 = GlobalLock(*(HGLOBAL *)(a2 + 8));
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, BOOL *))(v5 + 40))(a1, &SecuritySet);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 303LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
