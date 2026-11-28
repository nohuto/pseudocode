/*
 * XREFs of ?ToString@CTimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015DF70
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18015DA68 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CTimeTriggerInst::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v6; // rbx
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  unsigned __int64 v8; // r8
  unsigned int v9; // ebx
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  unsigned __int16 *v12; // rbx
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int64 v14; // r8
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  _QWORD v18[6]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v19[4]; // [rsp+68h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v18);
  v4 = (unsigned __int16 *)(a1 + 464);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v18,
               L"name=",
               5uLL);
  if ( *(_QWORD *)(a1 + 488) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v4, *(_QWORD *)(a1 + 480));
  v6 = (unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v19, a1 + 496, 1);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v18,
         L" ownerScenarioId=",
         0x11uLL);
  v8 = *((_QWORD *)v6 + 2);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(unsigned __int16 **)v6;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v7, v6, v8);
  std::wstring::_Tidy_deallocate_only((__int64)v19);
  v9 = *(unsigned __int8 *)(a1 + 512);
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L" ownerStateOrdinal=",
          0x13uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v10, v9);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L" ownerTransitionHash=",
          0x15uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v11);
  v12 = (unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v19, a1 + 544, 1);
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L" ownerScenarioInstanceId=",
          0x19uLL);
  v14 = *((_QWORD *)v12 + 2);
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
    v12 = *(unsigned __int16 **)v12;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v13, v12, v14);
  std::wstring::_Tidy_deallocate_only((__int64)v19);
  v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L" durationMs=",
          0xCuLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v15);
  v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L" allowsCoalescing=",
          0x12uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v16);
  std::wstring::wstring(a2, v18);
  std::wstring::_Tidy_deallocate_only((__int64)v18);
  return a2;
}
