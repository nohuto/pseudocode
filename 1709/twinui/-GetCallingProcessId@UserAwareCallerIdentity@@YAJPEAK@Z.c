/*
 * XREFs of ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x1801A54E0
 * Callers:
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x1801A53D8 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x1801A5558 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessId(unsigned int *pid)
{
  RPC_STATUS v2; // eax
  HRESULT v3; // ebx
  DWORD CurrentProcessId; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int callingPid; // [rsp+30h] [rbp+8h] BYREF

  *pid = 0;
  callingPid = 0;
  v2 = I_RpcBindingInqLocalClientPID(0LL, &callingPid);
  v3 = v2;
  if ( v2 == 1725 )
  {
    CurrentProcessId = GetCurrentProcessId();
  }
  else
  {
    if ( v2 >= 1 )
      v3 = (unsigned __int16)v2 | 0x80010000;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x38u,
        "internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
        v3);
      return (unsigned int)v3;
    }
    CurrentProcessId = callingPid;
  }
  *pid = CurrentProcessId;
  return 0LL;
}
