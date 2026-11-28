/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180011ED4
 * Callers:
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180011D18 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  int CurrentElementName; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil *v6; // rcx
  __int64 result; // rax
  int v8; // esi
  _DWORD *v9; // r15
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdx
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rdx
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rcx
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-88h]
  int v28; // [rsp+20h] [rbp-88h]
  unsigned int v29; // [rsp+20h] [rbp-88h]
  wchar_t *String2[2]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v31; // [rsp+40h] [rbp-68h]
  unsigned __int64 v32; // [rsp+48h] [rbp-60h]
  wchar_t *String1[3]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v34; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) )
    {
      v34 = 7LL;
      String1[2] = 0LL;
      LOWORD(String1[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, String1);
      v4 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B3,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName,
          v28);
        LOBYTE(v5) = 1;
        std::wstring::_Tidy(String1, v5, 0LL);
        return v4;
      }
      v8 = 1;
      while ( 1 )
      {
        if ( v8 <= 0 )
        {
          LOBYTE(v3) = 1;
          std::wstring::_Tidy(String1, v3, 0LL);
          goto LABEL_33;
        }
        v9 = (_DWORD *)((char *)this + 16);
        v10 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
        v11 = v10;
        if ( v10 == 1 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1BB,
            (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)0x8000FFFFLL,
            v28);
          LOBYTE(v12) = 1;
          std::wstring::_Tidy(String1, v12, 0LL);
          return 2147549183LL;
        }
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1D5,
            (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v10,
            v28);
          LOBYTE(v26) = 1;
          std::wstring::_Tidy(String1, v26, 0LL);
          return v11;
        }
        if ( *v9 == 1 && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) )
          break;
        if ( *v9 == 15 )
        {
          v32 = 7LL;
          v31 = 0LL;
          LOWORD(String2[0]) = 0;
          v20 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, String2);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1CC,
              (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v20,
              v28);
            LOBYTE(v22) = 1;
            std::wstring::_Tidy(String2, v22, 0LL);
            LOBYTE(v23) = 1;
            std::wstring::_Tidy(String1, v23, 0LL);
            return v21;
          }
          v24 = (const wchar_t *)String2;
          if ( v32 >= 8 )
            v24 = String2[0];
          v25 = (const wchar_t *)String1;
          if ( v34 >= 8 )
            v25 = String1[0];
          if ( !_wcsicmp(v25, v24) )
            --v8;
LABEL_30:
          LOBYTE(v19) = 1;
          std::wstring::_Tidy(String2, v19, 0LL);
        }
      }
      v32 = 7LL;
      v31 = 0LL;
      LOWORD(String2[0]) = 0;
      v13 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, String2);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1C2,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v13,
          v28);
        LOBYTE(v15) = 1;
        std::wstring::_Tidy(String2, v15, 0LL);
        LOBYTE(v16) = 1;
        std::wstring::_Tidy(String1, v16, 0LL);
        return v14;
      }
      v17 = (const wchar_t *)String2;
      if ( v32 >= 8 )
        v17 = String2[0];
      v18 = (const wchar_t *)String1;
      if ( v34 >= 8 )
        v18 = String1[0];
      if ( !_wcsicmp(v18, v17) )
        ++v8;
      goto LABEL_30;
    }
LABEL_33:
    result = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
  }
  catch ( ... )
  {
    v29 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DD,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v29,
      v27);
    return v29;
  }
  return result;
}
