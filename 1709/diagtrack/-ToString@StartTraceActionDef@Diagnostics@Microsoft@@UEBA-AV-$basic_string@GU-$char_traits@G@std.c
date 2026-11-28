/*
 * XREFs of ?ToString@StartTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180198150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E7FF0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StartTraceActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  __int128 v17; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _OWORD v19[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v17);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v19);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v17,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v19);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v17,
    L"StartTraceAction: ",
    0x12uLL);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v17,
         L"traceProfileHash=",
         0x11uLL);
  v8 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v7);
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, L", ", 2uLL);
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v17,
         L"maximumDurationSec=",
         0x13uLL);
  v10 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v9);
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, L", ", 2uLL);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v17,
          L"tracePriority=",
          0xEuLL);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, *(_DWORD *)(a1 + 88));
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, L", ", 2uLL);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v17,
          L"isAutoLogger=",
          0xDuLL);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(unsigned __int8 *)(a1 + 92));
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, L", ", 2uLL);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v17,
          L"isNetworkCaptureTrace=",
          0x16uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(unsigned __int8 *)(a1 + 94));
  *a2 = v17;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v17);
  return a2;
}
