/*
 * XREFs of ?GetInnerTextImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EF1C
 * Callers:
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::GetInnerTextImpl(_QWORD *a1, char *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  _DWORD *v6; // r14
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v13; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    std::wstring::assign(a2, (char *)&pwsz, 0LL);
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
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1F2,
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
      v9 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(*(_QWORD *)*a1 + 128LL))(*a1, &v13, 0LL);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( *((_WORD *)v13 + v11) );
        std::wstring::assign(a2, (char *)v13, v11);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x201,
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
                           (void *)0x207,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v4);
  }
  return result;
}
