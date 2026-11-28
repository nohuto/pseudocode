/*
 * XREFs of ?ToString@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18018D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801350B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18015DA68 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterActionDef::ToString(
        unsigned __int64 *a1,
        _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  unsigned __int16 *v9; // rbx
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  unsigned __int64 v11; // r8
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  Microsoft::Diagnostics::CWideStringStream *v23; // rax
  unsigned __int16 *v24; // rdx
  Microsoft::Diagnostics::CWideStringStream *v25; // rax
  Microsoft::Diagnostics::CWideStringStream *v26; // rax
  unsigned __int16 *v27; // rdx
  Microsoft::Diagnostics::CWideStringStream *v28; // rax
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // r14
  Microsoft::Diagnostics::CWideStringStream *v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rsi
  Microsoft::Diagnostics::CWideStringStream *v34; // rax
  Microsoft::Diagnostics::CWideStringStream *v35; // rax
  Microsoft::Diagnostics::CWideStringStream *v36; // rax
  unsigned __int16 *v37; // rdx
  Microsoft::Diagnostics::CWideStringStream *v38; // rax
  _QWORD v40[6]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v41[4]; // [rsp+68h] [rbp+7h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v40);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v41);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v40,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v41);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v40,
    L"ToggleTraceAction: ",
    0x13uLL);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v40,
         L"profileHash=",
         0xCuLL);
  v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v8, L", ", 2uLL);
  v9 = (unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v41, (__int64)(a1 + 10), 1);
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v40,
          L"owningTraceProfileScenarioId=",
          0x1DuLL);
  v11 = *((_QWORD *)v9 + 2);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(unsigned __int16 **)v9;
  v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v9, v11);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L", ", 2uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v41);
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v40,
          L"maximumDurationFiletime=",
          0x18uLL);
  v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v14, L", ", 2uLL);
  v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v40,
          L"tracePriority=",
          0xEuLL);
  v16 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v15);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v16, L", ", 2uLL);
  v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v40,
          L"isAutoLogger=",
          0xDuLL);
  v18 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v17);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v18, L", ", 2uLL);
  v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v40,
          L"requireExclusive=",
          0x11uLL);
  v20 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v19);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L", ", 2uLL);
  v21 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v40,
          L"minimumViableTraceDurationFiletime=",
          0x23uLL);
  v22 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v21);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v22, L", ", 2uLL);
  v23 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v40,
          L"captureStateLogger=",
          0x13uLL);
  v24 = (unsigned __int16 *)(a1 + 15);
  if ( a1[18] >= 8 )
    v24 = *(unsigned __int16 **)v24;
  v25 = Microsoft::Diagnostics::CWideStringStream::AppendString(v23, v24, a1[17]);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v25, L", ", 2uLL);
  v26 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v40,
          L"captureStateProvider=",
          0x15uLL);
  v27 = (unsigned __int16 *)(a1 + 19);
  if ( a1[22] >= 8 )
    v27 = *(unsigned __int16 **)v27;
  v28 = Microsoft::Diagnostics::CWideStringStream::AppendString(v26, v27, a1[21]);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v28, L", ", 2uLL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v40,
    L"Filters: ",
    9uLL);
  v29 = a1[23];
  v30 = a1[24];
  while ( v29 != v30 )
  {
    v31 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v40,
            L"(type: ",
            7uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v31);
    v32 = *(_QWORD *)(v29 + 8);
    v33 = *(_QWORD *)(v29 + 16);
    while ( v32 != v33 )
    {
      v34 = Microsoft::Diagnostics::CWideStringStream::AppendString(
              (Microsoft::Diagnostics::CWideStringStream *)v40,
              L"(K/V: ",
              6uLL);
      v35 = Microsoft::Diagnostics::CWideStringStream::operator<<(v34, *(_DWORD *)(v32 + 32));
      v36 = Microsoft::Diagnostics::CWideStringStream::AppendString(v35, L"/", 1uLL);
      if ( *(_QWORD *)(v32 + 24) < 8uLL )
        v37 = (unsigned __int16 *)v32;
      else
        v37 = *(unsigned __int16 **)v32;
      v38 = Microsoft::Diagnostics::CWideStringStream::AppendString(v36, v37, *(_QWORD *)(v32 + 16));
      Microsoft::Diagnostics::CWideStringStream::AppendString(v38, L") ", 2uLL);
      v32 += 40LL;
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v40,
      L") | ",
      4uLL);
    v29 += 32LL;
  }
  std::wstring::wstring(a2, v40);
  std::wstring::_Tidy_deallocate_only((__int64)v40);
  return a2;
}
