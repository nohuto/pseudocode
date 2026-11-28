/*
 * XREFs of ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1801E8EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18000BC70 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ??$make_value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@bond@@YA?AV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@2@@Z @ 0x18000BE18 (--$make_value@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URa.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18018777C (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801E8450 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::OnAppActivated(
        CBackStackMusicPlayActivationInfo *this,
        DWORD dwTargetPid)
{
  unsigned __int8 *v3; // rax
  char *obj; // rbx
  std::vector<Windows::Data::Input::RadialControllerTool> *v5; // rax
  std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>> *v6; // rdx
  CCrashDetector *v7; // rsi
  CCrashDetector *v8; // rdi
  char *v9; // r14
  CCrashDetector::CHandler *v10; // rax
  CCrashDetector *v11; // rcx
  CAutoHandle<void *> shProcess; // [rsp+50h] [rbp+18h] BYREF

  v3 = (unsigned __int8 *)OpenProcess(0x100000u, 0, dwTargetPid);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v3);
  obj = (char *)shProcess._obj;
  if ( !shProcess._obj )
    return 0LL;
  if ( shProcess._obj == (void *)-1LL )
    goto LABEL_18;
  v5 = (std::vector<Windows::Data::Input::RadialControllerTool> *)operator new(0x18uLL, &std::nothrow);
  v7 = v5
     ? (CCrashDetector *)bond::make_value<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
                           v5,
                           v6)
     : 0LL;
  v8 = v7;
  if ( !v7 )
    goto LABEL_18;
  v9 = obj;
  obj = 0LL;
  v10 = (CCrashDetector::CHandler *)operator new(0x10uLL, &std::nothrow);
  if ( v10 )
    v10->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_25765fb99bba58ad879faf5d8f5223a2___::_vftable_;
  if ( (int)CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(v7, v9, v10) < 0 )
  {
LABEL_16:
    if ( !v8 )
      return 0LL;
    CCrashDetector::`scalar deleting destructor'(v8, 1);
LABEL_18:
    if ( ((unsigned __int64)(obj + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      CloseHandle(obj);
    return 0LL;
  }
  v11 = this->_spAppCrashDetector._obj;
  v8 = 0LL;
  this->_spAppCrashDetector._obj = 0LL;
  if ( v11 )
    CCrashDetector::`scalar deleting destructor'(v11, 1);
  this->_spAppCrashDetector._obj = v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x16u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids);
    goto LABEL_16;
  }
  return 0LL;
}
