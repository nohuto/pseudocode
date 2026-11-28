/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180110718
 * Callers:
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180110504 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  const char *v2; // r9
  int CurrentElementName; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  int v6; // ebx
  _DWORD *v7; // r14
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // esi
  _QWORD *v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  _QWORD *v15; // rcx
  _QWORD v16[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  _QWORD v19[3]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) )
    {
      v20 = 7LL;
      v19[2] = 0LL;
      LOWORD(v19[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, v19);
      v4 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v19, 1, 0LL);
        return v4;
      }
      v6 = 1;
      while ( 1 )
      {
        if ( v6 <= 0 )
        {
          std::wstring::_Tidy(v19, 1, 0LL);
          goto LABEL_29;
        }
        v7 = (_DWORD *)((char *)this + 16);
        v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
        v9 = v8;
        if ( v8 == 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1BB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)0x8000FFFFLL);
          std::wstring::_Tidy(v19, 1, 0LL);
          return 2147549183LL;
        }
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v8);
          std::wstring::_Tidy(v19, 1, 0LL);
          return v9;
        }
        if ( *v7 == 1 && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) )
          break;
        if ( *v7 == 15 )
        {
          v18 = 7LL;
          v17 = 0LL;
          LOWORD(v16[0]) = 0;
          v13 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, v16);
          v14 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1CC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v13);
            std::wstring::_Tidy(v16, 1, 0LL);
            std::wstring::_Tidy(v19, 1, 0LL);
            return v14;
          }
          v15 = v19;
          if ( v20 >= 8 )
            v15 = (_QWORD *)v19[0];
          if ( !(unsigned int)_o__wcsicmp(v15) )
            --v6;
LABEL_26:
          std::wstring::_Tidy(v16, 1, 0LL);
        }
      }
      v18 = 7LL;
      v17 = 0LL;
      LOWORD(v16[0]) = 0;
      v10 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, v16);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v10);
        std::wstring::_Tidy(v16, 1, 0LL);
        std::wstring::_Tidy(v19, 1, 0LL);
        return v11;
      }
      v12 = v19;
      if ( v20 >= 8 )
        v12 = (_QWORD *)v19[0];
      if ( !(unsigned int)_o__wcsicmp(v12) )
        ++v6;
      goto LABEL_26;
    }
LABEL_29:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v2);
  }
  return result;
}
