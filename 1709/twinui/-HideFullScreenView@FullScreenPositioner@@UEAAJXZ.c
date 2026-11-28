/*
 * XREFs of ?HideFullScreenView@FullScreenPositioner@@UEAAJXZ @ 0x180264BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ @ 0x18015DDB8 (-SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ.c)
 */

__int64 __fastcall FullScreenPositioner::HideFullScreenView(FullScreenPositioner *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = FullScreenPositioner::SwitchToNonFullScreenApp((FullScreenPositioner *)((char *)this - 88));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x10Du,
    "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    v1);
  return v2;
}
