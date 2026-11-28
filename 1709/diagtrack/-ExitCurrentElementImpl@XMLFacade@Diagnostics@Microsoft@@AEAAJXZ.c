/*
 * XREFs of ?ExitCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801769E0
 * Callers:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::ExitCurrentElementImpl(
        Microsoft::Diagnostics::XMLFacade *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( *((_BYTE *)this + 57) )
    {
      *((_BYTE *)this + 57) = 0;
      result = 0LL;
    }
    else if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this)
           || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this)
           && *((_BYTE *)this + 56) )
    {
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
        v7 = v6;
        if ( v6 < 0 )
          break;
        if ( *((_DWORD *)this + 4) == 15 )
          goto LABEL_11;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x147,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v6);
      result = v7;
    }
    else
    {
      *((_BYTE *)this + 56) = 1;
LABEL_11:
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x152,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           a4);
  }
  return result;
}
