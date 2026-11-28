/*
 * XREFs of ?EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010F4D4
 * Callers:
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010F1E0 (-EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::EnterNextElementImpl(Microsoft::Diagnostics::CXMLFacade *this)
{
  const char *v2; // r9
  __int64 result; // rax
  _DWORD *v4; // rsi
  unsigned int v5; // ebx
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
        result = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(
                   *(_QWORD *)this,
                   (char *)this + 16);
        v5 = result;
        if ( (int)result < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)result);
          return v5;
        }
        if ( (_DWORD)result == 1 )
          return result;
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
                           (void *)0xF3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v2);
  }
  return result;
}
