/*
 * XREFs of ?ReenableProviders@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAJXZ @ 0x18015B760
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::ReenableProviders(
        Microsoft::Diagnostics::CAgentETWConsumer *this)
{
  __int64 *v2; // rdi
  _BYTE *v3; // rcx
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // esi
  int v7; // eax
  __int64 result; // rax
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 *i; // rax
  int v12; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v13,
      (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 576));
    v2 = (__int64 *)*((_QWORD *)this + 84);
    v10 = (__int64 *)*v2;
    while ( v10 != v2 )
    {
      v3 = (_BYTE *)v10[8];
      if ( !v3[48] )
      {
        v4 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 32LL))(v3);
        v6 = v4;
        if ( v4 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x465,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
            (const char *)(unsigned int)v4);
          if ( v14 )
          {
            v7 = _Mtx_unlock(v13);
            if ( v7 )
              std::_Throw_C_error(v7);
          }
          return v6;
        }
      }
      if ( !*((_BYTE *)v10 + 25) )
      {
        v9 = (__int64 *)v10[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v10 = i;
          v10 = i;
        }
        else
        {
          do
          {
            v10 = v9;
            v9 = (__int64 *)*v9;
          }
          while ( !*((_BYTE *)v9 + 25) );
        }
      }
    }
    if ( v14 )
    {
      v12 = _Mtx_unlock(v13);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x46B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           v5);
  }
  return result;
}
