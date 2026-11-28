/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E8F8
 * Callers:
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E74C (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 **a1,
        _QWORD *a2,
        _QWORD *a3,
        char *a4)
{
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 result; // rax
  unsigned __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  unsigned __int64 v17; // r8
  _QWORD *v18; // rdx
  const void **v19; // rcx
  bool v20; // zf
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // edi
  unsigned int v24; // edi
  int v25; // [rsp+20h] [rbp-88h] BYREF
  void *v26; // [rsp+28h] [rbp-80h] BYREF
  void *v27[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v28[8]; // [rsp+40h] [rbp-68h] BYREF
  const void *Src[3]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v27[1] = (void *)-2LL;
  try
  {
    std::wstring::assign(a4, (char *)&pwsz, 0LL);
    v8 = (*(__int64 (__fastcall **)(__int64 *))(**a1 + 64))(*a1);
    v10 = v8;
    if ( v8 )
    {
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x246,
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
        v30 = 7LL;
        LOWORD(Src[0]) = 0;
        v13 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, int *))(**a1 + 120))(*a1, v28, &v25);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x24F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          return v14;
        }
        if ( v25 )
          std::wstring::append(Src, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v15 = (*(__int64 (__fastcall **)(__int64 *, void **, _QWORD))(**a1 + 112))(*a1, &v26, 0LL);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x258,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          return v16;
        }
        v17 = -1LL;
        do
          ++v17;
        while ( *((_WORD *)v26 + v17) );
        std::wstring::append((char *)Src, (char *)v26, v17);
        if ( a3[3] < 8uLL )
          v18 = a3;
        else
          v18 = (_QWORD *)*a3;
        v19 = Src;
        if ( v30 >= 8 )
          v19 = (const void **)Src[0];
        v20 = (unsigned int)_o__wcsicmp(v19, v18) == 0;
        v21 = **a1;
        if ( v20 )
          break;
        v24 = (*(__int64 (**)(void))(v21 + 72))();
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v24 )
          return v24;
      }
      v22 = (*(__int64 (__fastcall **)(__int64 *, void **, _QWORD))(v21 + 128))(*a1, v27, 0LL);
      v23 = v22;
      if ( v22 >= 0 )
      {
        do
          ++v12;
        while ( *((_WORD *)v27[0] + v12) );
        std::wstring::assign(a4, (char *)v27[0], v12);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x25F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        result = v23;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x26B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v9);
  }
  return result;
}
