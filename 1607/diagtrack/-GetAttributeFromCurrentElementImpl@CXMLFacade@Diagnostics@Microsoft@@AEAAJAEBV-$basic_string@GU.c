/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010FA98
 * Callers:
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010F8B8 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 **a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  _QWORD *v15; // rcx
  bool v16; // zf
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  int v21; // [rsp+20h] [rbp-88h] BYREF
  _WORD *v22; // [rsp+28h] [rbp-80h] BYREF
  _WORD *v23[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v24[8]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v25[3]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v23[1] = (_WORD *)-2LL;
  try
  {
    std::wstring::assign(a4, &pwsz);
    v7 = (*(__int64 (__fastcall **)(__int64 *))(**a1 + 64))(*a1);
    v9 = v7;
    if ( v7 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x280,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v7);
      result = v9;
    }
    else
    {
      while ( 1 )
      {
        v26 = 7LL;
        v25[2] = 0LL;
        LOWORD(v25[0]) = 0;
        v11 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, int *))(**a1 + 120))(*a1, v24, &v21);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x289,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v11);
          std::wstring::_Tidy(v25, 1, 0LL);
          return v12;
        }
        if ( v21 )
          std::wstring::append(v25, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v13 = (*(__int64 (__fastcall **)(__int64 *, _WORD **, _QWORD))(**a1 + 112))(*a1, &v22, 0LL);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x292,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy(v25, 1, 0LL);
          return v14;
        }
        std::wstring::append((__int64)v25, v22);
        v15 = v25;
        if ( v26 >= 8 )
          v15 = (_QWORD *)v25[0];
        v16 = (unsigned int)_o__wcsicmp(v15) == 0;
        v17 = **a1;
        if ( v16 )
          break;
        v20 = (*(__int64 (**)(void))(v17 + 72))();
        std::wstring::_Tidy(v25, 1, 0LL);
        if ( v20 )
          return v20;
      }
      v18 = (*(__int64 (__fastcall **)(__int64 *, _WORD **, _QWORD))(v17 + 128))(*a1, v23, 0LL);
      v19 = v18;
      if ( v18 >= 0 )
      {
        std::wstring::assign(a4, v23[0]);
        std::wstring::_Tidy(v25, 1, 0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x299,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy(v25, 1, 0LL);
        result = v19;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v8);
  }
  return result;
}
