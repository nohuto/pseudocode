/*
 * XREFs of ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800BC290 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E7FF0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ToString(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  char *StringFromHive; // rdi
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  unsigned __int64 v9; // r8
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  const unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  const unsigned __int16 *v14; // rdi
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  __int128 v17; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  char v19[32]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v17);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v19);
  v5 = *(_QWORD *)(v4 + 16);
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v17,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v19);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v17,
    L"GetRegKeyAction: ",
    0x11uLL);
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(v19, a1[17], 1);
  v8 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v17,
         L"hive=",
         5uLL);
  v9 = *((_QWORD *)StringFromHive + 2);
  if ( *((_QWORD *)StringFromHive + 3) >= 8uLL )
    StringFromHive = *(char **)StringFromHive;
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(v8, (const unsigned __int16 *)StringFromHive, v9);
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, L", ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v17,
          L"regKey=",
          7uLL);
  v12 = (const unsigned __int16 *)(a1 + 9);
  if ( a1[12] >= 8uLL )
    v12 = *(const unsigned __int16 **)v12;
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, v12, a1[11]);
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, L", ", 2uLL);
  v14 = (const unsigned __int16 *)(a1 + 13);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v17,
          L"regKeyValue=",
          0xCuLL);
  if ( a1[16] >= 8uLL )
    v14 = *(const unsigned __int16 **)v14;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, v14, a1[15]);
  *a2 = v17;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v17);
  return a2;
}
