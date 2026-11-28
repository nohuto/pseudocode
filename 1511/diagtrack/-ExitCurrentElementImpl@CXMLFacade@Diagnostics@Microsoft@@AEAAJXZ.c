/*
 * XREFs of ?ExitCurrentElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180056E20
 * Callers:
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::ExitCurrentElementImpl(Microsoft::Diagnostics::CXMLFacade *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+8h]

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
        v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
        v3 = v2;
        if ( v2 < 0 )
          break;
        if ( *((_DWORD *)this + 4) == 15 )
          goto LABEL_6;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x170,
        (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v2);
      result = v3;
    }
    else
    {
      *((_BYTE *)this + 56) = 1;
LABEL_6:
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v8,
      v5);
    return v8;
  }
  return result;
}
