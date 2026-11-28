/*
 * XREFs of ?_RepairLayout@CPortraitTileLayoutResolver@@MEAAJXZ @ 0x1805BDA90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPortraitTileLayoutResolver::_RepairLayout(CPortraitTileLayoutResolver *this)
{
  _QWORD *v1; // rax
  __int64 (__fastcall *v3)(CPortraitTileLayoutResolver *, _QWORD *, _QWORD *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *(_QWORD **)this;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v9[0] = 0LL;
  v3 = (__int64 (__fastcall *)(CPortraitTileLayoutResolver *, _QWORD *, _QWORD *))v1[41];
  v9[1] = 0LL;
  v4 = v3(this, v9, v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 134LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 224LL))(*((_QWORD *)this + 6));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 135LL;
    goto LABEL_3;
  }
  return 0LL;
}
