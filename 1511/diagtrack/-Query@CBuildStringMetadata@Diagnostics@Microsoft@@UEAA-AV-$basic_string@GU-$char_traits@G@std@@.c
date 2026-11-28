/*
 * XREFs of ?Query@CBuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18000B84C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x180030E44 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::Query(__int64 a1, _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  const WCHAR *v5; // rdx
  _QWORD *v6; // r14
  unsigned __int64 v7; // rsi
  _WORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  _BYTE pData[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp-30h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v5 = (const WCHAR *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C877, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = (_QWORD *)(a1 + 96);
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  v7 = v6[2];
  if ( a2 == v6 )
  {
    std::wstring::erase(a2, v7);
    std::wstring::erase(a2, 0LL, 0LL);
    goto LABEL_27;
  }
  if ( v7 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(a2);
  if ( a2[3] < v7 )
  {
    std::wstring::_Copy(a2);
    goto LABEL_17;
  }
  if ( !v7 )
  {
    a2[2] = 0LL;
    if ( a2[3] < 8uLL )
      v8 = a2;
    else
      v8 = (_WORD *)*a2;
    *v8 = 0;
LABEL_17:
    if ( !v7 )
      goto LABEL_27;
  }
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  if ( a2[3] < 8uLL )
    v9 = a2;
  else
    v9 = (void *)*a2;
  memcpy_0(v9, v6, 2 * v7);
  a2[2] = v7;
  if ( a2[3] < 8uLL )
    v10 = a2;
  else
    v10 = (_QWORD *)*a2;
  *((_WORD *)v10 + v7) = 0;
LABEL_27:
  LeaveCriticalSection(v4);
  return a2;
}
