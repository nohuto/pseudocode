/*
 * XREFs of ?ToString@DelayActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E7FF0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::ToString(__int64 a1, __int64 a2)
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
  _BYTE v17[48]; // [rsp+28h] [rbp-58h] BYREF
  _OWORD v18[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v17);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v18);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v17,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v18);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v17,
    L"DelayAction: ",
    0xDuLL);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)v17,
         L"delayMillis=",
         0xCuLL);
  v8 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v7);
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, L"; ", 2uLL);
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)v17,
         L"windowRangeMillis=",
         0x12uLL);
  v10 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v9);
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, L"; ", 2uLL);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v17,
          L"containsWindowsRange=",
          0x15uLL);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, *(_BYTE *)(a1 + 96));
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, L"; ", 2uLL);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v17,
          L"toleranceMillis=",
          0x10uLL);
  v14 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v13);
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, L"; ", 2uLL);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v17,
          L"containsTolerance=",
          0x12uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_BYTE *)(a1 + 97));
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v17);
  return a2;
}
