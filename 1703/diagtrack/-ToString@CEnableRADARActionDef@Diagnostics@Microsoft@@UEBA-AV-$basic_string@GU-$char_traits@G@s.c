/*
 * XREFs of ?ToString@CEnableRADARActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18018F580
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801350B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CEnableRADARActionDef::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  __int64 v7; // rbx
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  unsigned __int64 v9; // r8
  _QWORD v11[6]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v12[4]; // [rsp+60h] [rbp-38h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v11);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IActionDef::ToString(a1, v12);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v11,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v12);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v11,
    L"EnableRADARAction: ",
    0x13uLL);
  v7 = a1 + 72;
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v11,
         L"processId = ",
         0xCuLL);
  v9 = *(_QWORD *)(v7 + 16);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v8, (unsigned __int16 *)v7, v9);
  std::wstring::wstring(a2, v11);
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  return a2;
}
