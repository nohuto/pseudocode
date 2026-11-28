/*
 * XREFs of CPathPropertyControl_CreateInstance @ 0x18036FA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CPathPropertyControl@@QEAA@XZ @ 0x18036F4FC (--0CPathPropertyControl@@QEAA@XZ.c)
 */

__int64 __fastcall CPathPropertyControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CPathPropertyControl *v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v13)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v5 = (CPathPropertyControl *)operator new((DirectUI *)0x160, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v5 = CPathPropertyControl::CPathPropertyControl(v5);
  if ( v5 )
    v6 = (__int64)v5 + 72;
  else
    v6 = 0LL;
  Microsoft::WRL::ComPtr<CCellArray>::Attach(&v13, v6);
  if ( v13 )
  {
    v10 = (**v13)(v13, a2, a3);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v7 = 0;
      goto LABEL_12;
    }
    v9 = (unsigned int)v10;
    v8 = 55LL;
  }
  else
  {
    v7 = -2147024882;
    v8 = 54LL;
    v9 = 2147942414LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)v9);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  return v7;
}
