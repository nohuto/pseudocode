/*
 * XREFs of ?SetHighContrastHint@LockTdlHelper@@AEAAJXZ @ 0x180283CD0
 * Callers:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall LockTdlHelper::SetHighContrastHint(LockTdlHelper *this)
{
  const char *v2; // r9
  __int64 result; // rax
  int v4; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+2Ch] [rbp-1Ch]
  int v6; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v4 = 16;
    v5 = 0LL;
    v6 = 0;
    if ( !SystemParametersInfoW(0x42u, 0x10u, &v4, 0) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147549183LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        303LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)0x8000FFFFLL);
    }
    *((_DWORD *)this + 26) = (v5 & 1) != 0 ? 2 : 0;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x136,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v2);
  }
  return result;
}
