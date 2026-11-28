/*
 * XREFs of ?ToString@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019E690
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E7FF0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180134294 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  const unsigned __int16 *v9; // rdi
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  unsigned __int64 v11; // r8
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  Microsoft::Diagnostics::WideStringStream *v23; // rax
  const unsigned __int16 *v24; // rdx
  Microsoft::Diagnostics::WideStringStream *v25; // rax
  Microsoft::Diagnostics::WideStringStream *v26; // rax
  const unsigned __int16 *v27; // rdx
  Microsoft::Diagnostics::WideStringStream *v28; // rax
  __int64 v29; // rdi
  __int64 v30; // r15
  Microsoft::Diagnostics::WideStringStream *v31; // rax
  __int64 v32; // rbx
  __int64 v33; // r14
  Microsoft::Diagnostics::WideStringStream *v34; // rax
  Microsoft::Diagnostics::WideStringStream *v35; // rax
  Microsoft::Diagnostics::WideStringStream *v36; // rax
  const unsigned __int16 *v37; // rdx
  Microsoft::Diagnostics::WideStringStream *v38; // rax
  __int128 v40; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _OWORD v42[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v40);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v42);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v40,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v42);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v40,
    L"ToggleTraceAction: ",
    0x13uLL);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v40,
         L"profileHash=",
         0xCuLL);
  v8 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v7);
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, L", ", 2uLL);
  v9 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v42, a1 + 80, 1u);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v40,
          L"owningTraceProfileScenarioId=",
          0x1DuLL);
  v11 = *((_QWORD *)v9 + 2);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const unsigned __int16 **)v9;
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, v9, v11);
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, L", ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v42);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v40,
          L"maximumDurationFiletime=",
          0x18uLL);
  v14 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v13);
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, L", ", 2uLL);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v40,
          L"tracePriority=",
          0xEuLL);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_DWORD *)(a1 + 104));
  Microsoft::Diagnostics::WideStringStream::AppendString(v16, L", ", 2uLL);
  v17 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v40,
          L"isAutoLogger=",
          0xDuLL);
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_BYTE *)(a1 + 108));
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, L", ", 2uLL);
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v40,
          L"requireExclusive=",
          0x11uLL);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_BYTE *)(a1 + 109));
  Microsoft::Diagnostics::WideStringStream::AppendString(v20, L", ", 2uLL);
  v21 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v40,
          L"minimumViableTraceDurationFiletime=",
          0x23uLL);
  v22 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v21);
  Microsoft::Diagnostics::WideStringStream::AppendString(v22, L", ", 2uLL);
  v23 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v40,
          L"captureStateLogger=",
          0x13uLL);
  v24 = (const unsigned __int16 *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 144) >= 8uLL )
    v24 = *(const unsigned __int16 **)v24;
  v25 = Microsoft::Diagnostics::WideStringStream::AppendString(v23, v24, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::WideStringStream::AppendString(v25, L", ", 2uLL);
  v26 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v40,
          L"captureStateProvider=",
          0x15uLL);
  v27 = (const unsigned __int16 *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 176) >= 8uLL )
    v27 = *(const unsigned __int16 **)v27;
  v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v26, v27, *(_QWORD *)(a1 + 168));
  Microsoft::Diagnostics::WideStringStream::AppendString(v28, L", ", 2uLL);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v40,
    L"Filters: ",
    9uLL);
  v29 = *(_QWORD *)(a1 + 184);
  v30 = *(_QWORD *)(a1 + 192);
  while ( v29 != v30 )
  {
    v31 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)&v40,
            L"(type: ",
            7uLL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(_DWORD *)v29);
    v32 = *(_QWORD *)(v29 + 8);
    v33 = *(_QWORD *)(v29 + 16);
    while ( v32 != v33 )
    {
      v34 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)&v40,
              L"(K/V: ",
              6uLL);
      v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, *(_DWORD *)(v32 + 32));
      v36 = Microsoft::Diagnostics::WideStringStream::AppendString(v35, L"/", 1uLL);
      v37 = (const unsigned __int16 *)v32;
      if ( *(_QWORD *)(v32 + 24) >= 8uLL )
        v37 = *(const unsigned __int16 **)v32;
      v38 = Microsoft::Diagnostics::WideStringStream::AppendString(v36, v37, *(_QWORD *)(v32 + 16));
      Microsoft::Diagnostics::WideStringStream::AppendString(v38, L") ", 2uLL);
      v32 += 40LL;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)&v40,
      L") | ",
      4uLL);
    v29 += 32LL;
  }
  *a2 = v40;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v40) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v40);
  return a2;
}
