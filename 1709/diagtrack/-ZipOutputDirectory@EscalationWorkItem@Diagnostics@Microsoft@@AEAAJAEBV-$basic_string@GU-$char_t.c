/*
 * XREFs of ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800EC210
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___::_ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___ @ 0x18000D918 (wil--details--ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___--_ScopeExitFn__lambda_9c10.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x180045374 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x1800E8AB4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E9138 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_tr.c)
 *     CreateZipFromDirectory @ 0x1801511C4 (CreateZipFromDirectory.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  _OWORD *v6; // rax
  _WORD *v7; // rax
  __int128 *v8; // rdx
  int appended; // eax
  int ZipFromDirectory; // ebx
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  __int128 *v15; // rdx
  _QWORD *v16; // rcx
  unsigned __int64 v17; // r9
  _OWORD *v19; // [rsp+28h] [rbp-99h] BYREF
  __int64 v20; // [rsp+30h] [rbp-91h]
  __int64 v21; // [rsp+38h] [rbp-89h]
  __int128 v22; // [rsp+40h] [rbp-81h] BYREF
  __m128i si128; // [rsp+50h] [rbp-71h]
  _OWORD v24[2]; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v25[4]; // [rsp+80h] [rbp-41h] BYREF
  const void *Src[9]; // [rsp+A0h] [rbp-21h] BYREF
  _WORD v27[3]; // [rsp+EAh] [rbp+29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v21 = -2LL;
  v24[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v24[0]) = 0;
  v19 = v24;
  LOBYTE(v20) = 1;
  v6 = Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(a1, &v22);
  std::wstring::operator=(v24, (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  std::wstring::wstring((char *)Src, L"diagnostics");
  std::wstring::wstring((__int64)v25);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 136) + 34LL) )
  {
    std::wstring::append(Src, L"_", 1uLL);
    v7 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v27, a3);
    std::wstring::wstring((__int64)&v22, v7, v27);
    v8 = &v22;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (__int128 *)v22;
    std::wstring::append(Src, v8, si128.m128i_u64[0]);
    std::wstring::_Tidy_deallocate((__int64)&v22);
  }
  std::wstring::append(Src, L".zip", 4uLL);
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v25, Src);
  ZipFromDirectory = appended;
  if ( appended < 0 )
  {
    v11 = 828LL;
LABEL_21:
    v17 = (unsigned int)appended;
    goto LABEL_22;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22) = 0;
  v12 = a2[2];
  if ( v12 < 4 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v13 = v12 - 4;
  v14 = -1LL;
  if ( v13 != -1LL )
    v14 = v13;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  std::wstring::assign((char *)&v22, a2 + 1, v14);
  v15 = &v22;
  if ( si128.m128i_i64[1] >= 8uLL )
    v15 = (__int128 *)v22;
  v16 = v25;
  if ( v25[3] >= 8uLL )
    v16 = (_QWORD *)v25[0];
  ZipFromDirectory = CreateZipFromDirectory(v16, v15);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  if ( ZipFromDirectory >= 0 )
  {
    appended = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(a1, v24, 0, a3);
    ZipFromDirectory = appended;
    if ( appended >= 0 )
    {
      ZipFromDirectory = 0;
      goto LABEL_24;
    }
    v11 = 837LL;
    goto LABEL_21;
  }
  v17 = (unsigned int)ZipFromDirectory;
  v11 = 831LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)v17);
LABEL_24:
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)Src);
  wil::details::ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___::_ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___((__int64)&v19);
  std::wstring::_Tidy_deallocate((__int64)v24);
  return (unsigned int)ZipFromDirectory;
}
