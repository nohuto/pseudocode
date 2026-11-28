/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180138770
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  const unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  unsigned int v6; // ebx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  unsigned int v8; // ebx
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  const unsigned __int16 *v10; // rbx
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  unsigned int v12; // ebx
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  __int128 v15; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _QWORD v17[4]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v15);
  v4 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v17, a1 + 448, 1u);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v15, v4, v5);
  std::wstring::_Tidy_deallocate((__int64)v17);
  v6 = *(_DWORD *)(a1 + 464);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v15,
               L" id=",
               4uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, v6);
  v8 = *(_DWORD *)(a1 + 468);
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v15,
         L" ver=",
         5uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, v8);
  v10 = (const unsigned __int16 *)(a1 + 416);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v15,
          L" name=",
          6uLL);
  if ( *(_QWORD *)(a1 + 440) >= 8uLL )
    v10 = *(const unsigned __int16 **)v10;
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, v10, *(_QWORD *)(a1 + 432));
  v12 = *(unsigned __int8 *)(a1 + 481);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v15,
          L" type=",
          6uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, v12);
  *a2 = v15;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v15);
  return a2;
}
