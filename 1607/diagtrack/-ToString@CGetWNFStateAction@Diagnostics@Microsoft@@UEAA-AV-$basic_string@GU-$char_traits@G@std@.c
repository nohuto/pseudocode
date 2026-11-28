/*
 * XREFs of ?ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180129B60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800DAB6C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E008C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1480 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800E318C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 *v5; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned int *v7; // rbx
  unsigned int *v8; // rdi
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  __int64 *v13; // rbx
  __int64 *v14; // rax
  __int64 *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  __int64 v18[6]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v19[4]; // [rsp+68h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v18);
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v19);
  v5 = Microsoft::Diagnostics::CWideStringStream::operator<<(v18, v4);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v5, L"; ", 2uLL);
  std::wstring::_Tidy(v19, 1, 0LL);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v18,
               L"uploadAsHexString=",
               0x12uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, *(_BYTE *)(a1 + 72));
  v7 = *(unsigned int **)(a1 + 80);
  v8 = *(unsigned int **)(a1 + 88);
  while ( v7 != v8 )
  {
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(
           (Microsoft::Diagnostics::CWideStringStream *)v18,
           L"wnfBufferType=",
           0xEuLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v9, *v7++);
  }
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L"wnfStateName=",
          0xDuLL);
  v11 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v10);
  v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(v11, L" ", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v12);
  v13 = Microsoft::Diagnostics::Utils::StringFromGUID(v19, *(_QWORD *)(a1 + 112), 1);
  v14 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)v18,
                     L"wnfTypeId=",
                     0xAuLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v14, v13);
  std::wstring::_Tidy(v19, 1, 0LL);
  v15 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)v18,
                     L"wnfExplicitScopeString=",
                     0x17uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v15, (_QWORD *)(a1 + 120));
  v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L"wnfExplicitScopeType=",
          0x15uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v16, *(_DWORD *)(a1 + 152));
  std::wstring::wstring(a2, v18);
  std::wstring::_Tidy(v18, 1, 0LL);
  return a2;
}
