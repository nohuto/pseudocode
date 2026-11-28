/*
 * XREFs of ?StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EAC08
 * Callers:
 *     ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EA160 (-Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 * Callees:
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001FAB4 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180030730 (-ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1800EAE80 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WideCharsToByte@Utils@Diagnostics@Microsoft@@SAEGG@Z @ 0x1800EB180 (-WideCharsToByte@Utils@Diagnostics@Microsoft@@SAEGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::CSetRegKeyAction::StoreValueData(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rsi
  __int64 *v4; // rax
  unsigned __int64 *v5; // rbx
  unsigned __int64 result; // rax
  __int64 *v7; // rax
  _DWORD *v8; // rbx
  unsigned __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 i; // rsi
  void **v14; // r9
  void **v15; // r8
  _BYTE *v16; // rbx
  unsigned int v17; // eax
  __int64 *v18; // rax
  void *v19[3]; // [rsp+20h] [rbp-40h] BYREF
  void *v20[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v19[2] = (void *)-2LL;
  v2 = a2;
  switch ( *(_DWORD *)(a1 + 192) )
  {
    case 1:
      v17 = 2 * *((_DWORD *)a2 + 4) + 2;
      *(_DWORD *)(a1 + 208) = v17;
      v18 = nstd::make_unique<unsigned char [0]>(v19, v17);
      std::unique_ptr<unsigned char [0]>::operator=((__int64 *)(a1 + 200), v18);
      operator delete[](v19[0]);
      if ( *((_QWORD *)v2 + 3) >= 8uLL )
        v2 = *(unsigned __int16 **)v2;
      result = StringCbCopyW(*(unsigned __int16 **)(a1 + 200), *(unsigned int *)(a1 + 208), v2);
      if ( (result & 0x80000000) != 0LL )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          289LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
          (const char *)(unsigned int)result);
        __debugbreak();
      }
      break;
    case 3:
      if ( (*((_QWORD *)a2 + 2) & 1) != 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          295LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
          (const char *)0x80070057LL);
        __debugbreak();
      }
      v9 = *((_QWORD *)a2 + 2) >> 1;
      *(_DWORD *)(a1 + 208) = v9;
      v10 = nstd::make_unique<unsigned char [0]>(v19, (unsigned int)v9);
      std::unique_ptr<unsigned char [0]>::operator=((__int64 *)(a1 + 200), v10);
      operator delete[](v19[0]);
      std::wstring::wstring(v20, v2);
      Microsoft::Diagnostics::Utils::ToUppercase(v20, v11, v12);
      memset_0(*(void **)(a1 + 200), 0, *(unsigned int *)(a1 + 208));
      for ( i = 0LL; (unsigned int)i < 2 * *(_DWORD *)(a1 + 208); i = (unsigned int)(i + 2) )
      {
        v14 = v20;
        if ( v21 >= 8 )
          v14 = (void **)v20[0];
        v15 = v20;
        if ( v21 >= 8 )
          v15 = (void **)v20[0];
        v16 = (_BYTE *)(*(_QWORD *)(a1 + 200) + ((unsigned __int64)(unsigned int)i >> 1));
        *v16 = Microsoft::Diagnostics::Utils::WideCharsToByte(
                 *((_WORD *)v15 + i),
                 *((_WORD *)v14 + (unsigned int)(i + 1)));
      }
      return std::wstring::_Tidy(v20, 1, 0LL);
    case 4:
      *(_DWORD *)(a1 + 208) = 4;
      v7 = nstd::make_unique<unsigned char [0]>(v19, 4uLL);
      std::unique_ptr<unsigned char [0]>::operator=((__int64 *)(a1 + 200), v7);
      operator delete[](v19[0]);
      v8 = *(_DWORD **)(a1 + 200);
      result = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v2);
      *v8 = result;
      break;
    case 0xB:
      *(_DWORD *)(a1 + 208) = 8;
      v4 = nstd::make_unique<unsigned char [0]>(v19, 8uLL);
      std::unique_ptr<unsigned char [0]>::operator=((__int64 *)(a1 + 200), v4);
      operator delete[](v19[0]);
      v5 = *(unsigned __int64 **)(a1 + 200);
      result = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v2);
      *v5 = result;
      break;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        313LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
        (const char *)0x80070032LL);
      __debugbreak();
  }
  return result;
}
