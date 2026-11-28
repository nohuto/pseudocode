/*
 * XREFs of ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180176720
 * Callers:
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176460 (-EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(Microsoft::Diagnostics::XMLFacade *this)
{
  const char *v2; // r9
  __int64 result; // rax
  _DWORD *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 200LL))(*(_QWORD *)this) )
    {
      result = 1LL;
    }
    else
    {
      do
      {
        v4 = (_DWORD *)((char *)this + 16);
        v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
        v6 = v5;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v5);
          return v6;
        }
        if ( v5 == 1 )
          return 1LL;
        if ( *v4 == 15 )
          return 2147943026LL;
      }
      while ( *v4 != 1 );
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v2);
  }
  return result;
}
