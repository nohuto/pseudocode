/*
 * XREFs of ?ToString@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E19B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CServiceStatusFilter::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int16 *v8; // rdx
  void *v10[6]; // [rsp+30h] [rbp-48h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v10);
  v4 = (unsigned __int16 *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v10,
    v4,
    *(_QWORD *)(a1 + 72));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v10, L" ", 1uLL);
  if ( *(_BYTE *)(a1 + 88) )
  {
    v5 = 6LL;
    v6 = L"exists";
  }
  else
  {
    v5 = 13LL;
    v6 = L"doesn't exist";
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v10, v6, v5);
  if ( *(_BYTE *)(a1 + 88) )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v10,
      L" AND ",
      5uLL);
    if ( *(_BYTE *)(a1 + 89) )
    {
      v7 = 7LL;
      v8 = L"running";
    }
    else
    {
      v7 = 11LL;
      v8 = L"not running";
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v10, v8, v7);
  }
  std::wstring::wstring(a2, v10);
  std::wstring::_Tidy(v10, 1, 0LL);
  return a2;
}
