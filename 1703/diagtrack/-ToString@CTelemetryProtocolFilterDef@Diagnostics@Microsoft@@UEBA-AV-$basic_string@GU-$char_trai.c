/*
 * XREFs of ?ToString@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180142CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180136B78 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilterDef::ToString(__int64 a1, __int64 a2)
{
  char v4; // r15
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rdx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  unsigned __int16 *v10; // rsi
  unsigned __int16 *v12[2]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-11h]
  unsigned __int64 v14; // [rsp+58h] [rbp-9h]
  void *Src[6]; // [rsp+60h] [rbp-1h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v4 = 1;
  v5 = (unsigned __int16 *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v5 = *(unsigned __int16 **)v5;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v5,
    *(_QWORD *)(a1 + 56));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L"[", 1uLL);
  v6 = (unsigned __int16 *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v6 = *(unsigned __int16 **)v6;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v6,
    *(_QWORD *)(a1 + 88));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L"] ", 2uLL);
  v13 = 0LL;
  v14 = 7LL;
  LOWORD(v12[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 104), (char *)v12) < 0 )
    std::wstring::assign((char *)v12, (char *)&pwsz, 0LL);
  v7 = (unsigned __int16 *)v12;
  if ( v14 >= 8 )
    v7 = v12[0];
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v7, v13);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L" ", 1uLL);
  v8 = *(_QWORD **)(a1 + 120);
  v9 = v8;
  while ( 1 )
  {
    v8 = (_QWORD *)*v8;
    if ( v8 == v9 )
      break;
    v10 = (unsigned __int16 *)(v8 + 2);
    if ( !v4 )
      Microsoft::Diagnostics::CWideStringStream::AppendString(
        (Microsoft::Diagnostics::CWideStringStream *)Src,
        L", ",
        2uLL);
    if ( v8[5] >= 8uLL )
      v10 = *(unsigned __int16 **)v10;
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      v10,
      v8[4]);
    v4 = 0;
  }
  std::wstring::operator=((void **)a2, Src);
  std::wstring::_Tidy_deallocate_only((__int64)v12);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return a2;
}
