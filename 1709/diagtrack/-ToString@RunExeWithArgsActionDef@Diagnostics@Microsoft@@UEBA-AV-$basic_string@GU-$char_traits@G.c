/*
 * XREFs of ?ToString@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801A85E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E7FF0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::ToString(unsigned __int64 *a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  const unsigned __int16 *v8; // rdx
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  const unsigned __int16 *v11; // rdx
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  __int128 v14; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _OWORD v16[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v14);
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v16);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v14,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v16);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v14,
    L"RunExeWithArgsAction: ",
    0x16uLL);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v14,
         L"exeName=",
         8uLL);
  v8 = (const unsigned __int16 *)(a1 + 9);
  if ( a1[12] >= 8 )
    v8 = *(const unsigned __int16 **)v8;
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(v7, v8, a1[11]);
  Microsoft::Diagnostics::WideStringStream::AppendString(v9, L"; ", 2uLL);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v14,
          L"commandLine=",
          0xCuLL);
  v11 = (const unsigned __int16 *)(a1 + 14);
  if ( a1[17] >= 8 )
    v11 = *(const unsigned __int16 **)v11;
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, v11, a1[16]);
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, L"; ", 2uLL);
  *a2 = v14;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v14) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v14);
  return a2;
}
