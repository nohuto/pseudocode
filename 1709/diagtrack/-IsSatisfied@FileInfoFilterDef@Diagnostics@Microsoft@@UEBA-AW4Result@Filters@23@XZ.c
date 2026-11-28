/*
 * XREFs of ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x1800FFBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB45C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4Result@Filters@23@AEAK@Z @ 0x1800FFD64 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfied(WCHAR *a1)
{
  int IsSatisfiedInternal; // esi
  unsigned int v3; // edi
  __int64 v4; // rax
  const WCHAR *v5; // rdx
  int v6; // r10d
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  unsigned int v10; // [rsp+38h] [rbp-69h] BYREF
  int v11; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 v12; // [rsp+40h] [rbp-61h]
  unsigned __int64 v13[4]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+A8h] [rbp+7h] BYREF
  unsigned int *v17; // [rsp+B8h] [rbp+17h]
  int v18; // [rsp+C0h] [rbp+1Fh]
  int v19; // [rsp+C4h] [rbp+23h]
  _BYTE v20[16]; // [rsp+C8h] [rbp+27h] BYREF
  int *v21; // [rsp+D8h] [rbp+37h]
  int v22; // [rsp+E0h] [rbp+3Fh]
  int v23; // [rsp+E4h] [rbp+43h]

  v12 = -2LL;
  std::wstring::wstring((__int64)v13);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v13, 0LL);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v13);
  IsSatisfiedInternal = Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, v13, &v10, &v11);
  v3 = v10;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000008uLL) )
  {
    v4 = (*(__int64 (__fastcall **)(WCHAR *, _BYTE *))(*(_QWORD *)a1 + 16LL))(a1, v14);
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, (LPCWSTR)v4);
    v10 = v3;
    v17 = &v10;
    v18 = 4;
    v19 = 0;
    v5 = a1 + 4;
    if ( *((_QWORD *)a1 + 4) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v5);
    v11 = IsSatisfiedInternal;
    v21 = &v11;
    v22 = v6;
    v23 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E720B, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  return v3;
}
