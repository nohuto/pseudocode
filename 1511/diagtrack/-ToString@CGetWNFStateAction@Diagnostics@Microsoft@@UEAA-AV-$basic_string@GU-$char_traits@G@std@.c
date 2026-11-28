/*
 * XREFs of ?ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EE0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180088B10 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180088B90 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180088BD0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D0410 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CGetWNFStateAction::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int16 *v14; // rbx
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int16 *v17; // rbx
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  void *Src[6]; // [rsp+38h] [rbp-19h] BYREF
  void *v22[4]; // [rsp+68h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IAction::ToString(a1, v22);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)Src,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy(v22, 1, 0LL);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)Src,
         L"uploadAsHexString=",
         0x12uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
  v8 = *(_QWORD *)(a1 + 128);
  v9 = *(_QWORD *)(a1 + 136);
  while ( v8 != v9 )
  {
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            L"wnfBufferType=",
            0xEuLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v10);
    v8 += 4LL;
  }
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)Src,
          L"wnfStateName=",
          0xDuLL);
  v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v11);
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L" ", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
  v14 = (unsigned __int16 *)Microsoft::Diagnostics::Utils::StringFromGUID(v22, *(unsigned __int8 **)(a1 + 160), 1);
  v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)Src,
          L"wnfTypeId=",
          0xAuLL);
  v16 = *((_QWORD *)v14 + 2);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(unsigned __int16 **)v14;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v15, v14, v16);
  std::wstring::_Tidy(v22, 1, 0LL);
  v17 = (unsigned __int16 *)(a1 + 168);
  v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)Src,
          L"wnfExplicitScopeString=",
          0x17uLL);
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v17 = *(unsigned __int16 **)v17;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v18, v17, *(_QWORD *)(a1 + 184));
  v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)Src,
          L"wnfExplicitScopeType=",
          0x15uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v19);
  std::wstring::wstring(a2, Src);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a2;
}
