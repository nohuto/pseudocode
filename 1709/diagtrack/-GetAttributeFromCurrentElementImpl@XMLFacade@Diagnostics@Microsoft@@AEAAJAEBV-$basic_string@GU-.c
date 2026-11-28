/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180176C7C
 * Callers:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180176AD0 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 **a1,
        unsigned __int64 *a2,
        __int64 a3,
        char *a4)
{
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 result; // rax
  unsigned __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  const void *v15; // rdx
  int v16; // eax
  unsigned int v17; // edi
  unsigned __int64 v18; // r8
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // edi
  unsigned int v25; // edi
  int v26; // [rsp+20h] [rbp-88h] BYREF
  _WORD *v27; // [rsp+28h] [rbp-80h] BYREF
  const void *v28[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v29[8]; // [rsp+40h] [rbp-68h] BYREF
  const void *Src[3]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v28[1] = (const void *)-2LL;
  try
  {
    std::wstring::assign(a4, &word_1801BC754, 0LL);
    v8 = (*(__int64 (__fastcall **)(__int64 *))(**a1 + 64))(*a1);
    v10 = v8;
    if ( v8 )
    {
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8);
      result = v10;
    }
    else
    {
      v12 = -1LL;
      while ( 1 )
      {
        Src[2] = 0LL;
        v31 = 7LL;
        LOWORD(Src[0]) = 0;
        v13 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, int *))(**a1 + 120))(*a1, v29, &v26);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x247,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v14;
        }
        if ( v26 )
        {
          v15 = a2;
          if ( a2[3] >= 8 )
            v15 = (const void *)*a2;
          std::wstring::append(Src, v15, a2[2]);
        }
        v16 = (*(__int64 (__fastcall **)(__int64 *, _WORD **, _QWORD))(**a1 + 112))(*a1, &v27, 0LL);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x250,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v17;
        }
        v18 = -1LL;
        do
          ++v18;
        while ( v27[v18] );
        std::wstring::append(Src, v27, v18);
        v19 = (const wchar_t *)a3;
        if ( *(_QWORD *)(a3 + 24) >= 8uLL )
          v19 = *(const wchar_t **)a3;
        v20 = (const wchar_t *)Src;
        if ( v31 >= 8 )
          v20 = (const wchar_t *)Src[0];
        v21 = _o__wcsicmp(v20, v19) == 0;
        v22 = **a1;
        if ( v21 )
          break;
        v25 = (*(__int64 (**)(void))(v22 + 72))();
        std::wstring::_Tidy_deallocate((__int64)Src);
        if ( v25 )
          return v25;
      }
      v23 = (*(__int64 (__fastcall **)(__int64 *, const void **, _QWORD))(v22 + 128))(*a1, v28, 0LL);
      v24 = v23;
      if ( v23 >= 0 )
      {
        do
          ++v12;
        while ( *((_WORD *)v28[0] + v12) );
        std::wstring::assign(a4, v28[0], v12);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x257,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = v24;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x263,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v9);
  }
  return result;
}
