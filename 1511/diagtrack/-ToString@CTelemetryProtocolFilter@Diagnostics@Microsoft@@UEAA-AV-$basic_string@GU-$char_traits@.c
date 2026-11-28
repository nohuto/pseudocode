/*
 * XREFs of ?ToString@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1F90
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088560 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::ToString(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rdx
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v9[2]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-1h]
  unsigned __int64 v11; // [rsp+58h] [rbp+7h]
  void *Src[6]; // [rsp+60h] [rbp+Fh] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  v4 = (unsigned __int16 *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v4,
    *(_QWORD *)(a1 + 72));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L"[", 1uLL);
  v5 = (unsigned __int16 *)(a1 + 88);
  if ( *(_QWORD *)(a1 + 112) >= 8uLL )
    v5 = *(unsigned __int16 **)v5;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v5,
    *(_QWORD *)(a1 + 104));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L"] ", 2uLL);
  v11 = 7LL;
  v10 = 0LL;
  LOWORD(v9[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 120), v9);
  v6 = (unsigned __int16 *)v9;
  if ( v11 >= 8 )
    v6 = v9[0];
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v6, v10);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L" ", 1uLL);
  v7 = (unsigned __int16 *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v7 = *(unsigned __int16 **)v7;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v7,
    *(_QWORD *)(a1 + 144));
  std::wstring::operator=((void **)a2, Src);
  std::wstring::_Tidy((void **)v9, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a2;
}
