/*
 * XREFs of ?ToString@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800FD4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D0410 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::ToString(unsigned __int64 *a1, _QWORD *a2)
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
  void *v14[6]; // [rsp+30h] [rbp-68h] BYREF
  void *v15[4]; // [rsp+60h] [rbp-38h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v14);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IAction::ToString((__int64)a1, v15);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v14,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy(v15, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v14,
    L"RunExeWithArgsAction: ",
    0x16uLL);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v14,
         L"exeName=",
         8uLL);
  v8 = (unsigned __int16 *)(a1 + 15);
  if ( a1[18] >= 8 )
    v8 = *(unsigned __int16 **)v8;
  v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(v7, v8, a1[17]);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L"; ", 2uLL);
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v14,
          L"commandLine=",
          0xCuLL);
  v11 = (unsigned __int16 *)(a1 + 19);
  if ( a1[22] >= 8 )
    v11 = *(unsigned __int16 **)v11;
  v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v11, a1[21]);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L"; ", 2uLL);
  std::wstring::wstring(a2, v14);
  std::wstring::_Tidy(v14, 1, 0LL);
  return a2;
}
