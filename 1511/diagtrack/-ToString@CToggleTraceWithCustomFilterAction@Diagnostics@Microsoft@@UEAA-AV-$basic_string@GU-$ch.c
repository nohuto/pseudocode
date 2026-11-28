/*
 * XREFs of ?ToString@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F5510
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180088B50 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180088B90 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180088BD0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D0410 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ToString(
        unsigned __int64 *a1,
        _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  unsigned __int16 *v16; // rdx
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // r14
  struct Microsoft::Diagnostics::CWideStringStream *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rsi
  Microsoft::Diagnostics::CWideStringStream *v26; // rax
  Microsoft::Diagnostics::CWideStringStream *v27; // rax
  Microsoft::Diagnostics::CWideStringStream *v28; // rax
  unsigned __int16 *v29; // rdx
  Microsoft::Diagnostics::CWideStringStream *v30; // rax
  void *v32[6]; // [rsp+38h] [rbp-29h] BYREF
  void *v33[4]; // [rsp+68h] [rbp+7h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v32);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IAction::ToString((__int64)a1, v33);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v32,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v32,
    L"ToggleTraceAction: ",
    0x13uLL);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v32,
         L"traceProfile=",
         0xDuLL);
  v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v8, L", ", 2uLL);
  v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v32,
         L"maximumDurationSec=",
         0x13uLL);
  v10 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v9);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, L", ", 2uLL);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v32,
          L"tracePriority=",
          0xEuLL);
  v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v11);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L", ", 2uLL);
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v32,
          L"mergeWithAOT=",
          0xDuLL);
  v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v14, L" | ", 3uLL);
  v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v32,
          L"captureStateLogger=",
          0x13uLL);
  v16 = (unsigned __int16 *)(a1 + 20);
  if ( a1[23] >= 8 )
    v16 = *(unsigned __int16 **)v16;
  v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(v15, v16, a1[22]);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L", ", 2uLL);
  v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v32,
          L"captureStateProvider=",
          0x15uLL);
  v19 = (unsigned __int16 *)(a1 + 24);
  if ( a1[27] >= 8 )
    v19 = *(unsigned __int16 **)v19;
  v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(v18, v19, a1[26]);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L", ", 2uLL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v32,
    L"Filters: ",
    9uLL);
  v21 = a1[28];
  v22 = a1[29];
  while ( v21 != v22 )
  {
    v23 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v32,
            L"(type: ",
            7uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v23);
    v24 = *(_QWORD *)(v21 + 8);
    v25 = *(_QWORD *)(v21 + 16);
    while ( v24 != v25 )
    {
      v26 = Microsoft::Diagnostics::CWideStringStream::AppendString(
              (Microsoft::Diagnostics::CWideStringStream *)v32,
              L"(K/V: ",
              6uLL);
      v27 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v26);
      v28 = Microsoft::Diagnostics::CWideStringStream::AppendString(v27, L"/", 1uLL);
      if ( *(_QWORD *)(v24 + 24) < 8uLL )
        v29 = (unsigned __int16 *)v24;
      else
        v29 = *(unsigned __int16 **)v24;
      v30 = Microsoft::Diagnostics::CWideStringStream::AppendString(v28, v29, *(_QWORD *)(v24 + 16));
      Microsoft::Diagnostics::CWideStringStream::AppendString(v30, L") ", 2uLL);
      v24 += 40LL;
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v32,
      L") | ",
      4uLL);
    v21 += 32LL;
  }
  std::wstring::wstring(a2, v32);
  std::wstring::_Tidy(v32, 1, 0LL);
  return a2;
}
