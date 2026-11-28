/*
 * XREFs of ?ToString@CSoftLandingAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800FE330
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D0410 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CSoftLandingAction::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v7; // rbx
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int16 *v10; // rdx
  void *Src[6]; // [rsp+38h] [rbp-19h] BYREF
  void *v13[4]; // [rsp+68h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::IAction::ToString(a1, v13);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)Src,
               v4,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy(v13, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    L"SoftLandingAction: ",
    0x13uLL);
  v7 = (unsigned __int16 *)(a1 + 120);
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)Src,
         L"CampaignId=",
         0xBuLL);
  if ( *(_QWORD *)(a1 + 144) >= 8uLL )
    v7 = *(unsigned __int16 **)v7;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v8, v7, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    L" ruleType=",
    0xAuLL);
  switch ( *(_DWORD *)(a1 + 152) )
  {
    case 1:
      v10 = L"Show;";
      goto LABEL_11;
    case 2:
      v10 = L"Hide;";
LABEL_11:
      v9 = 5LL;
      goto LABEL_12;
    case 3:
      v9 = 9LL;
      v10 = L"Withdraw;";
LABEL_12:
      Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v10, v9);
      break;
  }
  std::wstring::wstring(a2, Src);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a2;
}
