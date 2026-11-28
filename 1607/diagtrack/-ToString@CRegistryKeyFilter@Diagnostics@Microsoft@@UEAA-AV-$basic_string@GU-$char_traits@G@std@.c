/*
 * XREFs of ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EA470
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18002D79C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E3370 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E8B00 (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E92D8 (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilter::ToString(__int64 a1, __int64 a2)
{
  char *StringFromHive; // rax
  __int64 *v5; // rax
  __int64 *appended; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  _QWORD v11[4]; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v13[6]; // [rsp+78h] [rbp-9h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v13);
  StringFromHive = Microsoft::Diagnostics::Utils::GetStringFromHive((char *)v11, *(_QWORD *)(a1 + 56), 0);
  v5 = Microsoft::Diagnostics::CWideStringStream::operator<<(v13, StringFromHive);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v5, L"\\", 1uLL);
  std::wstring::_Tidy(v11, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13, (_QWORD *)(a1 + 64));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v13, L" ", 1uLL);
  if ( (unsigned int)std::wstring::compare(a1 + 96, &pwsz) )
  {
    v11[3] = 7LL;
    v11[2] = 0LL;
    LOWORD(v11[0]) = 0;
    Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString((_DWORD *)(a1 + 128), v11);
    appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                            (Microsoft::Diagnostics::CWideStringStream *)v13,
                            L"[",
                            1uLL);
    v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (_QWORD *)(a1 + 96));
    v8 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                      (Microsoft::Diagnostics::CWideStringStream *)v7,
                      L" : ",
                      3uLL);
    v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(v8, v11);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v9,
      L"] ",
      2uLL);
    std::wstring::_Tidy(v11, 1, 0LL);
  }
  v12[3] = 7LL;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 132), v12) < 0 )
    std::wstring::assign(v12, &pwsz);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13, v12);
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v13,
      L" ",
      1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v13, (_QWORD *)(a1 + 136));
  }
  std::wstring::wstring(a2, v13);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  return a2;
}
