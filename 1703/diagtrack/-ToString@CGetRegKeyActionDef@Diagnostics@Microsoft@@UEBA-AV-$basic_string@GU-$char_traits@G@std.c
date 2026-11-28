/*
 * XREFs of ?ToString@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180182F50
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801350B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x18013D73C (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CGetRegKeyActionDef::ToString(_QWORD *a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const void **StringFromHive; // rbx
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  unsigned __int64 v9; // r8
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int16 *v14; // rbx
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  _QWORD v17[6]; // [rsp+38h] [rbp-19h] BYREF
  const void *v18[4]; // [rsp+68h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v17);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v18);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v17,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v18);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v17,
    L"GetRegKeyAction: ",
    0x11uLL);
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(v18, a1[17], 1);
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v17,
         L"hive=",
         5uLL);
  v9 = (unsigned __int64)StringFromHive[2];
  if ( (unsigned __int64)StringFromHive[3] >= 8 )
    StringFromHive = (const void **)*StringFromHive;
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v8, (unsigned __int16 *)StringFromHive, v9);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, L", ", 2uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v18);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v17,
          L"regKey=",
          7uLL);
  v12 = (unsigned __int16 *)(a1 + 9);
  if ( a1[12] >= 8uLL )
    v12 = *(unsigned __int16 **)v12;
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v11, v12, a1[11]);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v13, L", ", 2uLL);
  v14 = (unsigned __int16 *)(a1 + 13);
  v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v17,
          L"regKeyValue=",
          0xCuLL);
  if ( a1[16] >= 8uLL )
    v14 = *(unsigned __int16 **)v14;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v15, v14, a1[15]);
  std::wstring::wstring(a2, v17);
  std::wstring::_Tidy_deallocate_only((__int64)v17);
  return a2;
}
