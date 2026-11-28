/*
 * XREFs of ?ToString@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18013C560
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180136B78 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AE.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CFileInfoFilterDef::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rdx
  char v5; // r14
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rdx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  unsigned __int16 *v10; // rsi
  char Src[16]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-39h]
  unsigned __int64 v14; // [rsp+50h] [rbp-31h]
  unsigned __int16 *v15[2]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-19h]
  unsigned __int64 v17; // [rsp+70h] [rbp-11h]
  _QWORD v18[6]; // [rsp+78h] [rbp-9h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v18);
  v4 = (unsigned __int16 *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v18,
    v4,
    *(_QWORD *)(a1 + 56));
  v5 = 1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 140) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v18,
      L"[",
      1uLL);
    v16 = 0LL;
    v17 = 7LL;
    LOWORD(v15[0]) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a1 + 40LL))(
      a1,
      *(unsigned int *)(a1 + 136),
      v15);
    v6 = (unsigned __int16 *)v15;
    if ( v17 >= 8 )
      v6 = v15[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v18, v6, v16);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v18,
      L"] ",
      2uLL);
    std::wstring::_Tidy_deallocate_only((__int64)v15);
  }
  if ( *(_BYTE *)(a1 + 144) )
    Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)v18);
  v13 = 0LL;
  v14 = 7LL;
  *(_WORD *)Src = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 140), Src) < 0 )
    std::wstring::assign(Src, (char *)&pwsz, 0LL);
  v7 = (unsigned __int16 *)Src;
  if ( v14 >= 8 )
    v7 = *(unsigned __int16 **)Src;
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v18, v7, v13);
  if ( (unsigned int)(*(_DWORD *)(a1 + 140) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v18,
      L" ",
      1uLL);
    v8 = *(_QWORD **)(a1 + 80);
    v9 = v8;
    while ( 1 )
    {
      v8 = (_QWORD *)*v8;
      if ( v8 == v9 )
        break;
      v10 = (unsigned __int16 *)(v8 + 2);
      if ( !v5 )
        Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L", ",
          2uLL);
      if ( v8[5] >= 8uLL )
        v10 = *(unsigned __int16 **)v10;
      Microsoft::Diagnostics::CWideStringStream::AppendString(
        (Microsoft::Diagnostics::CWideStringStream *)v18,
        v10,
        v8[4]);
      v5 = 0;
    }
  }
  std::wstring::wstring(a2, v18);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v18);
  return a2;
}
