/*
 * XREFs of ?ToString@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180184EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18012FDBC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801350B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18015DA68 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
const void **__fastcall Microsoft::Diagnostics::CGetWNFStateActionDef::ToString(__int64 a1, const void **a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  unsigned int *v8; // rbx
  unsigned int *v9; // rdi
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int16 *v14; // rbx
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int16 *v17; // rbx
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  const void *v21[6]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v22[4]; // [rsp+68h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v21);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IActionDef::ToString(a1, v22);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v21,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v22);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v21,
         L"uploadAsHexString=",
         0x12uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
  v8 = *(unsigned int **)(a1 + 80);
  v9 = *(unsigned int **)(a1 + 88);
  while ( v8 != v9 )
  {
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v21,
            L"wnfBufferType=",
            0xEuLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v10, *v8++);
  }
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v21,
          L"wnfStateName=",
          0xDuLL);
  v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v11);
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L" ", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
  v14 = (unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v22, *(_QWORD *)(a1 + 112), 1);
  v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v21,
          L"wnfTypeId=",
          0xAuLL);
  v16 = *((_QWORD *)v14 + 2);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(unsigned __int16 **)v14;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v15, v14, v16);
  std::wstring::_Tidy_deallocate_only((__int64)v22);
  v17 = (unsigned __int16 *)(a1 + 120);
  v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v21,
          L"wnfExplicitScopeString=",
          0x17uLL);
  if ( *(_QWORD *)(a1 + 144) >= 8uLL )
    v17 = *(unsigned __int16 **)v17;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v18, v17, *(_QWORD *)(a1 + 136));
  v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v21,
          L"wnfExplicitScopeType=",
          0x15uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v19, *(_DWORD *)(a1 + 152));
  std::wstring::wstring(a2, v21);
  std::wstring::_Tidy_deallocate_only((__int64)v21);
  return a2;
}
