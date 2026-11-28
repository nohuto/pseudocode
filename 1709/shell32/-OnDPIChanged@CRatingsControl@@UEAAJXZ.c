/*
 * XREFs of ?OnDPIChanged@CRatingsControl@@UEAAJXZ @ 0x180354BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180356178 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 */

__int64 __fastcall CRatingsControl::OnDPIChanged(CRatingsControl *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 56));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x398,
    (__int64)"shell\\shell32\\ratingscontrol.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
