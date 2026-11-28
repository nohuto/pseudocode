/*
 * XREFs of ?GetInnerTextImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801100E0
 * Callers:
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::GetInnerTextImpl(_QWORD *a1, _QWORD *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  _DWORD *v6; // r14
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _WORD *v12; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    std::wstring::assign(a2, &pwsz);
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 160LL))(*a1) )
    {
      result = 0LL;
    }
    else
    {
      do
      {
        v6 = a1 + 2;
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, a1 + 2);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x222,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v7);
          return v8;
        }
        if ( *v6 == 15 )
        {
          *((_BYTE *)a1 + 57) = 1;
          return 0LL;
        }
      }
      while ( *v6 != 3 && *v6 != 13 );
      v9 = (*(__int64 (__fastcall **)(_QWORD, _WORD **, _QWORD))(*(_QWORD *)*a1 + 128LL))(*a1, &v12, 0LL);
      v10 = v9;
      if ( v9 >= 0 )
      {
        std::wstring::assign(a2, v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x231,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v9);
        result = v10;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x237,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v4);
  }
  return result;
}
