/*
 * XREFs of ?ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E04A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088560 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CFileInfoFilter::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rdx
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v9[2]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-29h]
  unsigned __int64 v11; // [rsp+50h] [rbp-21h]
  unsigned __int16 *v12[2]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-9h]
  unsigned __int64 v14; // [rsp+70h] [rbp-1h]
  void *v15[6]; // [rsp+78h] [rbp+7h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v15);
  v4 = (unsigned __int16 *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v15,
    v4,
    *(_QWORD *)(a1 + 72));
  if ( (unsigned int)(*(_DWORD *)(a1 + 124) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v15,
      L"[",
      1uLL);
    v11 = 7LL;
    v10 = 0LL;
    LOWORD(v9[0]) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a1 + 40LL))(
      a1,
      *(unsigned int *)(a1 + 120),
      v9);
    v5 = (unsigned __int16 *)v9;
    if ( v11 >= 8 )
      v5 = v9[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v15, v5, v10);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v15,
      L"] ",
      2uLL);
    std::wstring::_Tidy((void **)v9, 1, 0LL);
  }
  v14 = 7LL;
  v13 = 0LL;
  LOWORD(v12[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 124), v12);
  v6 = (unsigned __int16 *)v12;
  if ( v14 >= 8 )
    v6 = v12[0];
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v15, v6, v13);
  if ( (unsigned int)(*(_DWORD *)(a1 + 124) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v15,
      L" ",
      1uLL);
    v7 = (unsigned __int16 *)(a1 + 88);
    if ( *(_QWORD *)(a1 + 112) >= 8uLL )
      v7 = *(unsigned __int16 **)v7;
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v15,
      v7,
      *(_QWORD *)(a1 + 104));
  }
  std::wstring::wstring(a2, v15);
  std::wstring::_Tidy((void **)v12, 1, 0LL);
  std::wstring::_Tidy(v15, 1, 0LL);
  return a2;
}
