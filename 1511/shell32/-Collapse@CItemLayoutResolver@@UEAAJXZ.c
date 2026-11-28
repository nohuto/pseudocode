/*
 * XREFs of ?Collapse@CItemLayoutResolver@@UEAAJXZ @ 0x1805C13A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_NotifyLayoutBoundsChange@CItemLayoutResolver@@IEAAXAEBUCRect@Geometry@@@Z @ 0x1805C33EC (-_NotifyLayoutBoundsChange@CItemLayoutResolver@@IEAAXAEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CItemLayoutResolver::Collapse(CItemLayoutResolver *this)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_BYTE *)this + 240) )
  {
    v2 = *(_QWORD *)this;
    *((_BYTE *)this + 240) = 1;
    v3 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, __int128 *))(v2 + 184))(this, &v6);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x62,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    v7 = v6;
    CItemLayoutResolver::_NotifyLayoutBoundsChange(this, (const struct Geometry::CRect *)&v7);
  }
  return 0LL;
}
