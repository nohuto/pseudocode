/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801949C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B9C04 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E7FF0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180134294 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ToString(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned int *v8; // rbx
  unsigned int *v9; // r14
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  const unsigned __int16 *v14; // rbx
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  unsigned __int64 v16; // r8
  const unsigned __int16 *v17; // rbx
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  _BYTE v21[48]; // [rsp+28h] [rbp-58h] BYREF
  _OWORD v22[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v21);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v22);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v21,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v22);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)v21,
         L"uploadAsHexString=",
         0x12uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, *(_BYTE *)(a1 + 72));
  v8 = *(unsigned int **)(a1 + 80);
  v9 = *(unsigned int **)(a1 + 88);
  while ( v8 != v9 )
  {
    v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v21,
            L"wnfBufferType=",
            0xEuLL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v10, *v8++);
  }
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v21,
          L"wnfStateName=",
          0xDuLL);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, *(_DWORD *)(a1 + 104));
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, L" ", 1uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(_DWORD *)(a1 + 108));
  v14 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, *(_QWORD *)(a1 + 112), 1u);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v21,
          L"wnfTypeId=",
          0xAuLL);
  v16 = *((_QWORD *)v14 + 2);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const unsigned __int16 **)v14;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, v14, v16);
  std::wstring::_Tidy_deallocate((__int64)v22);
  v17 = (const unsigned __int16 *)(a1 + 120);
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v21,
          L"wnfExplicitScopeString=",
          0x17uLL);
  if ( *(_QWORD *)(a1 + 144) >= 8uLL )
    v17 = *(const unsigned __int16 **)v17;
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, v17, *(_QWORD *)(a1 + 136));
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v21,
          L"wnfExplicitScopeType=",
          0x15uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_DWORD *)(a1 + 152));
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v21);
  return a2;
}
