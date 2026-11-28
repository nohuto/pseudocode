/*
 * XREFs of ?Invoke@TouchpadKeyboardAction@@UEAAJXZ @ 0x180478E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _lambda_27874c2cb17844dfca872596b21fd8cc_::operator() @ 0x180478DD8 (_lambda_27874c2cb17844dfca872596b21fd8cc_--operator().c)
 */

HRESULT __fastcall TouchpadKeyboardAction::Invoke(TouchpadKeyboardAction *this)
{
  unsigned __int16 v2; // ax
  unsigned int v3; // r8d
  __int64 v4; // rdx
  tagKEYBDINPUT *v5; // rdx
  tagKEYBDINPUT *v6; // rax
  unsigned __int64 dwExtraInfo; // xmm1_8
  const char *v8; // r9
  unsigned int downIdx; // [rsp+20h] [rbp-E0h] BYREF
  TouchpadKeyboardAction::Invoke::__l2::<lambda_27874c2cb17844dfca872596b21fd8cc> addModifierKey; // [rsp+30h] [rbp-D0h] BYREF
  tagKEYBDINPUT ki[12]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  memset_0(ki, 0, sizeof(ki));
  addModifierKey.__this = this;
  downIdx = 0;
  addModifierKey.downIdx = &downIdx;
  addModifierKey.ki = (tagKEYBDINPUT (*)[12])ki;
  lambda_27874c2cb17844dfca872596b21fd8cc_::operator()(&addModifierKey, 1u, 0x11u);
  lambda_27874c2cb17844dfca872596b21fd8cc_::operator()(&addModifierKey, 2u, 0x10u);
  lambda_27874c2cb17844dfca872596b21fd8cc_::operator()(&addModifierKey, 4u, 0x5Bu);
  lambda_27874c2cb17844dfca872596b21fd8cc_::operator()(&addModifierKey, 8u, 0x5Cu);
  lambda_27874c2cb17844dfca872596b21fd8cc_::operator()(&addModifierKey, 0x10u, 0x12u);
  if ( this->m_vKey && (v2 = MapVirtualKeyExW(this->m_vKey, 4u, 0LL)) != 0 )
  {
    v3 = downIdx;
    if ( downIdx < 0xC )
    {
      v4 = downIdx;
      v3 = downIdx + 1;
      ki[v4].wVk = this->m_vKey;
      ki[v4].wScan = v2;
      downIdx = v3;
    }
  }
  else
  {
    v3 = downIdx;
  }
  if ( v3 - 1 > 5 )
    return 0;
  v5 = &ki[v3];
  if ( ki != v5 )
  {
    v6 = ki;
    do
    {
      dwExtraInfo = v6->dwExtraInfo;
      *(_OWORD *)&addModifierKey.__this = *(_OWORD *)&v6->wVk;
      HIDWORD(addModifierKey.__this) = 2;
      *(_OWORD *)&v6[v3].wVk = *(_OWORD *)&addModifierKey.__this;
      v6[v3].dwExtraInfo = dwExtraInfo;
      ++v6;
    }
    while ( v6 != v5 );
  }
  if ( (unsigned int)InjectKeyboardInput(ki, 2 * v3) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x56u,
             "shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
             v8);
}
