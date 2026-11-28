/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180134750
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180134294 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  const unsigned __int16 *v4; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v6; // rbx
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned __int64 v8; // r8
  unsigned int v9; // ebx
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  const unsigned __int16 *v12; // rbx
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  unsigned __int64 v14; // r8
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  unsigned __int8 v16; // bl
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  __int128 v19; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _QWORD v21[4]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v19);
  v4 = (const unsigned __int16 *)(a1 + 416);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v19,
               L"name=",
               5uLL);
  if ( *(_QWORD *)(a1 + 440) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, v4, *(_QWORD *)(a1 + 432));
  v6 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v21, a1 + 448, 1u);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v19,
         L" ownerScenarioId=",
         0x11uLL);
  v8 = *((_QWORD *)v6 + 2);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(const unsigned __int16 **)v6;
  Microsoft::Diagnostics::WideStringStream::AppendString(v7, v6, v8);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v9 = *(unsigned __int8 *)(a1 + 464);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v19,
          L" ownerStateOrdinal=",
          0x13uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, v9);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v19,
          L" ownerTransitionHash=",
          0x15uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v11);
  v12 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v21, a1 + 496, 1u);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v19,
          L" ownerScenarioInstanceId=",
          0x19uLL);
  v14 = *((_QWORD *)v12 + 2);
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
    v12 = *(const unsigned __int16 **)v12;
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, v12, v14);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v19,
          L" durationMs=",
          0xCuLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15);
  v16 = *(_BYTE *)(a1 + 488);
  v17 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v19,
          L" allowsCoalescing=",
          0x12uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, v16);
  *a2 = v19;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v19);
  return a2;
}
