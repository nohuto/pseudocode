/*
 * XREFs of ?ToString@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180180640
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18012FDBC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801350B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  unsigned __int16 *v8; // rdx
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  unsigned __int16 *v11; // rdx
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  _QWORD v15[6]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v16[4]; // [rsp+60h] [rbp-38h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v15);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IActionDef::ToString(a1, v16);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v15,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v16);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v15,
    L"GetProcessDumpAction: ",
    0x16uLL);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v15,
         L"processName=",
         0xCuLL);
  v8 = (unsigned __int16 *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v8 = *(unsigned __int16 **)v8;
  v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(v7, v8, *(_QWORD *)(a1 + 88));
  Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L", ", 2uLL);
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v15,
          L"processIdExpansionString=",
          0x19uLL);
  v11 = (unsigned __int16 *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v11 = *(unsigned __int16 **)v11;
  v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v11, *(_QWORD *)(a1 + 152));
  Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L", ", 2uLL);
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v15,
          L"miniDumpType=",
          0xDuLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13, *(_DWORD *)(a1 + 168));
  std::wstring::wstring(a2, v15);
  std::wstring::_Tidy_deallocate_only((__int64)v15);
  return a2;
}
