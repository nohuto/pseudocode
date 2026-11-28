/*
 * XREFs of ?UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z @ 0x18039CC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18039BF24 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::UIActivateIO(
        ComponentUIHostedAppFrame *this,
        int active,
        tagMSG *__formal)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !active )
    return 0LL;
  v3 = ComponentUIHostedAppFrame::MaybeShowApp((ComponentUIHostedAppFrame *)((char *)this - 56));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x203u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v3);
  return v4;
}
