/*
 * XREFs of ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1802EF3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18002CD64 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??0CCrashDetector@@QEAA@XZ @ 0x1801A425C (--0CCrashDetector@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x1802717D4 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ?Release@?$CTSmartObj@PEAVCCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802EFE10 (-Release@-$CTSmartObj@PEAVCCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::OnAppActivated(CBackStackMusicPlayActivationInfo *this, DWORD a2)
{
  HANDLE v3; // rax
  void *v4; // rbx
  CCrashDetector *v5; // rax
  char *v6; // rdi
  struct CCrashDetector::CHandler *v7; // rax
  void *v9; // [rsp+40h] [rbp+18h] BYREF
  char *v10; // [rsp+48h] [rbp+20h] BYREF

  v3 = OpenProcess(0x100000u, 0, a2);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&v9, (__int64)v3);
  v4 = v9;
  if ( (char *)v9 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v5 = (CCrashDetector *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v6 = (char *)CCrashDetector::CCrashDetector(v5);
    else
      v6 = 0LL;
    v10 = v6;
    if ( v6 )
    {
      v9 = 0LL;
      v7 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
        *(_QWORD *)v7 = &CCrashDetector::CLambdaHandler<_lambda_25765fb99bba58ad879faf5d8f5223a2_>::`vftable';
      if ( (int)CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(v6, v4, v7) >= 0 )
      {
        v10 = 0LL;
        CTSmartObj<CCrashDetector *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 216);
        *((_QWORD *)this + 27) = v6;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x16u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids);
        }
      }
    }
    CTSmartObj<CCrashDetector *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v10);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v9);
  return 0LL;
}
