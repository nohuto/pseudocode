/*
 * XREFs of ?GetSignature@CEventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015554C
 * Callers:
 *     ?FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCEventSignatureBuilder@23@AEBVCETWTriggerInst@23@K@Z @ 0x1801552DC (-FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?PiiHash@@YA_KKPEBXK@Z @ 0x18006CBAC (-PiiHash@@YA_KKPEBXK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CEventSignatureBuilder::GetSignature(__int64 a1, _QWORD *a2)
{
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v4; // rax
  __int128 v6; // [rsp+30h] [rbp-31h]
  __int128 v7; // [rsp+58h] [rbp-9h] BYREF
  __int64 v8; // [rsp+68h] [rbp+7h]
  _QWORD v9[6]; // [rsp+78h] [rbp+17h] BYREF

  PiiHash(0x539u, *(char **)a1, *(_DWORD *)(a1 + 8) - *(_DWORD *)a1);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v9);
  *(_QWORD *)&v6 = 0x100000000LL;
  WORD4(v6) = 32;
  v7 = v6;
  v8 = 0LL;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v9,
               L"w:",
               2uLL);
  v4 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                      (__int64)appended,
                                                      (__int64)&v7);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v4);
  std::wstring::wstring(a2, v9);
  std::wstring::_Tidy_deallocate_only((__int64)v9);
  return a2;
}
