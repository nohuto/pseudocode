/*
 * XREFs of ?ToString@CGetRegKeyAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E9DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D0410 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E0ACC (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CGetRegKeyAction::ToString(_QWORD *a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  void **StringFromHive; // rbx
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  unsigned __int64 v9; // r8
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int16 *v14; // rbx
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  void *v17[6]; // [rsp+38h] [rbp-19h] BYREF
  void *v18[4]; // [rsp+68h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v17);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IAction::ToString((__int64)a1, v18);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v17,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy(v18, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v17,
    L"GetRegKeyAction: ",
    0x11uLL);
  StringFromHive = Microsoft::Diagnostics::Utils::GetStringFromHive(v18, a1[23], 1);
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v17,
         L"hive=",
         5uLL);
  v9 = (unsigned __int64)StringFromHive[2];
  if ( (unsigned __int64)StringFromHive[3] >= 8 )
    StringFromHive = (void **)*StringFromHive;
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v8, (unsigned __int16 *)StringFromHive, v9);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, L", ", 2uLL);
  std::wstring::_Tidy(v18, 1, 0LL);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v17,
          L"regKey=",
          7uLL);
  v12 = (unsigned __int16 *)(a1 + 15);
  if ( a1[18] >= 8uLL )
    v12 = *(unsigned __int16 **)v12;
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v11, v12, a1[17]);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v13, L", ", 2uLL);
  v14 = (unsigned __int16 *)(a1 + 19);
  v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v17,
          L"regKeyValue=",
          0xCuLL);
  if ( a1[22] >= 8uLL )
    v14 = *(unsigned __int16 **)v14;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v15, v14, a1[21]);
  std::wstring::wstring(a2, v17);
  std::wstring::_Tidy(v17, 1, 0LL);
  return a2;
}
