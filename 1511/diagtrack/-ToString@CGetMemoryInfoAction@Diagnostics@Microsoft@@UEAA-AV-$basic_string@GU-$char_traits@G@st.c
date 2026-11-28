/*
 * XREFs of ?ToString@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E5120
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180088BD0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D0410 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::ToString(unsigned __int64 *a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v7; // rbx
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  unsigned __int16 *v9; // rbx
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  void *v13[6]; // [rsp+30h] [rbp-68h] BYREF
  void *v14[4]; // [rsp+60h] [rbp-38h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v13);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IAction::ToString((__int64)a1, v14);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v13,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy(v14, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v13,
    L"GetMemoryInfoAction: ",
    0x15uLL);
  v7 = (unsigned __int16 *)(a1 + 15);
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v13,
         L"pidExpansionString=",
         0x13uLL);
  if ( a1[18] >= 8 )
    v7 = *(unsigned __int16 **)v7;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v8, v7, a1[17]);
  v9 = (unsigned __int16 *)(a1 + 19);
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v13,
          L"processNameSubstring=",
          0x15uLL);
  if ( a1[22] >= 8 )
    v9 = *(unsigned __int16 **)v9;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v9, a1[21]);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v13,
          L"skipProcessEnumeration=",
          0x17uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v11);
  std::wstring::wstring(a2, v13);
  std::wstring::_Tidy(v13, 1, 0LL);
  return a2;
}
