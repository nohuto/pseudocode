/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801778B0
 * Callers:
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801776CC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::XMLFacade *this)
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
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  int v14; // eax
  unsigned int v15; // esi
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  char v18[16]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h]
  unsigned __int64 v20; // [rsp+48h] [rbp-50h]
  _QWORD v21[3]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) )
    {
      v21[2] = 0LL;
      v22 = 7LL;
      LOWORD(v21[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, (char *)v21);
      v4 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x183,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v21);
        return v4;
      }
      v6 = 1;
      while ( 1 )
      {
        if ( v6 <= 0 )
        {
          std::wstring::_Tidy_deallocate((__int64)v21);
          goto LABEL_33;
        }
        v7 = (_DWORD *)((char *)this + 16);
        v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
        v9 = v8;
        if ( v8 == 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)0x8000FFFFLL);
          std::wstring::_Tidy_deallocate((__int64)v21);
          return 2147549183LL;
        }
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v8);
          std::wstring::_Tidy_deallocate((__int64)v21);
          return v9;
        }
        if ( *v7 == 1 && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) )
          break;
        if ( *v7 == 15 )
        {
          v19 = 0LL;
          v20 = 7LL;
          *(_WORD *)v18 = 0;
          v14 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v18);
          v15 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x19C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v14);
            std::wstring::_Tidy_deallocate((__int64)v18);
            std::wstring::_Tidy_deallocate((__int64)v21);
            return v15;
          }
          v16 = (const wchar_t *)v18;
          if ( v20 >= 8 )
            v16 = *(const wchar_t **)v18;
          v17 = (const wchar_t *)v21;
          if ( v22 >= 8 )
            v17 = (const wchar_t *)v21[0];
          if ( !_o__wcsicmp(v17, v16) )
            --v6;
LABEL_30:
          std::wstring::_Tidy_deallocate((__int64)v18);
        }
      }
      v19 = 0LL;
      v20 = 7LL;
      *(_WORD *)v18 = 0;
      v10 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v18);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x192,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v10);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v21);
        return v11;
      }
      v12 = (const wchar_t *)v18;
      if ( v20 >= 8 )
        v12 = *(const wchar_t **)v18;
      v13 = (const wchar_t *)v21;
      if ( v22 >= 8 )
        v13 = (const wchar_t *)v21[0];
      if ( !_o__wcsicmp(v13, v12) )
        ++v6;
      goto LABEL_30;
    }
LABEL_33:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1AC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v2);
  }
  return result;
}
