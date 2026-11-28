/*
 * XREFs of ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x180304B10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::GetHostViewInstanceId(ComponentUIPlugin *this, __int64 a2, unsigned int *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  _DWORD v9[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))(**((_QWORD **)this + 13) + 72LL))(
         *((_QWORD *)this + 13),
         a2,
         v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 190LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)v6);
    return v5;
  }
  if ( v9[0] )
  {
    v5 = -2147418113;
    v7 = 191LL;
    v6 = 2147549183LL;
    goto LABEL_3;
  }
  *a3 = v9[1];
  return 0LL;
}
