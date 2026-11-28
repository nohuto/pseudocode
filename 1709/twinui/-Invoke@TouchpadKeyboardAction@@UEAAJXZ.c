/*
 * XREFs of ?Invoke@TouchpadKeyboardAction@@UEAAJXZ @ 0x18043F870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _lambda_c39713372e62a806ff47600a7afb9a0f_::operator() @ 0x18043F7F0 (_lambda_c39713372e62a806ff47600a7afb9a0f_--operator().c)
 */

__int64 __fastcall TouchpadKeyboardAction::Invoke(TouchpadKeyboardAction *this)
{
  __int16 v2; // r10
  __int64 v3; // r9
  unsigned __int16 m_vKey; // r8
  __int64 v5; // rcx
  __int64 this_low; // rdx
  int v7; // r9d
  const char *v8; // r9
  TouchpadKeyboardAction::Invoke::__l2::<lambda_c39713372e62a806ff47600a7afb9a0f> addModifierKey; // [rsp+28h] [rbp-E0h] BYREF
  tagKEYBDINPUT ki[12]; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+180h] [rbp+78h]

  memset_0(&ki[0].time, 0, 0x120uLL);
  addModifierKey.numKeyPresses = (unsigned int *)this;
  LODWORD(addModifierKey.__this) = 0;
  addModifierKey.ki = (tagKEYBDINPUT (*)[12])&addModifierKey;
  *(_QWORD *)&ki[0].wVk = &ki[0].time;
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 1u, 0x11u, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 2u, 0x10u, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 4u, 0x5Bu, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 8u, 0x5Cu, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 0x10u, 0x12u, 0);
  if ( this->m_vKey )
  {
    v2 = MapVirtualKeyExW(this->m_vKey, 4u, 0LL);
    if ( v2 )
    {
      v3 = (unsigned int)(LODWORD(addModifierKey.__this) + 1);
      if ( (unsigned int)v3 < 0xC )
      {
        m_vKey = this->m_vKey;
        v5 = v3;
        this_low = LODWORD(addModifierKey.__this);
        v7 = LODWORD(addModifierKey.__this) + 2;
        LOWORD(ki[this_low].time) = m_vKey;
        HIWORD(ki[this_low].time) = v2;
        LOWORD(ki[v5].time) = m_vKey;
        HIWORD(ki[v5].time) = v2;
        *(&ki[v5].time + 1) = 2;
        LODWORD(addModifierKey.__this) = v7;
      }
    }
  }
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 0x10u, 0x12u, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 8u, 0x5Cu, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 4u, 0x5Bu, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 2u, 0x10u, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(&addModifierKey.numKeyPresses, 1u, 0x11u, 2);
  if ( !LODWORD(addModifierKey.__this) || (unsigned int)InjectKeyboardInput(&ki[0].time) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x5Au,
             "shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
             v8);
}
