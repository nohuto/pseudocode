/*
 * XREFs of ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180303F60
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180302330 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803036A0 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180303760 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x180303C00 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180305B74 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x180306E7C (-_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z @ 0x1803074D0 (-_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z.c)
 *     ?_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180307730 (-_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180307AEC (-_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180307C0C (-_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180307C90 (-_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180307DDC (-_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180307EE4 (-_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeStatic(CAutoplayHandler *this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // r9
  PCWSTR *v3; // r15
  int HandlerQuerySource; // ebp
  struct IQuerySource *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-38h]
  struct IQuerySource *v9; // [rsp+60h] [rbp+8h] BYREF
  HKEY v10; // [rsp+70h] [rbp+18h] BYREF

  v2 = -1LL;
  v3 = (PCWSTR *)((char *)this + 16);
  do
    ++v2;
  while ( a2[v2] );
  HandlerQuerySource = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v2, v8, (char **)this + 2);
  if ( HandlerQuerySource >= 0 )
  {
    v9 = 0LL;
    HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySource(this, &v9, &v10);
    if ( HandlerQuerySource >= 0 )
    {
      v6 = v9;
      if ( !*((_QWORD *)this + 3) )
        HandlerQuerySource = CAutoplayHandler::_InitAction(this, v9);
      if ( HandlerQuerySource >= 0 )
      {
        HandlerQuerySource = CAutoplayHandler::_InitImmersive(this, v6);
        if ( HandlerQuerySource >= 0 )
        {
          if ( StrCmpW(*v3, L"MSTakeNoAction")
            && StrCmpW(*v3, L"MSPromptEachTime")
            && StrCmpW(*v3, L"MSAutoRun")
            && StrCmpW(*v3, L"MSUseAdvancedStorageOptions") )
          {
            HandlerQuerySource = CAutoplayHandler::_InitProvider(this, v6);
          }
          if ( HandlerQuerySource >= 0 )
          {
            (*(void (__fastcall **)(struct IQuerySource *, PCWSTR, const WCHAR *, char *))(*(_QWORD *)v6 + 32LL))(
              v6,
              *v3,
              L"DefaultIcon",
              (char *)this + 40);
            CAutoplayHandler::_InitInvokeProgIdAndVerb(this, v6);
            CAutoplayHandler::_InitClsidAndInitCmdLine(this, v6);
            CAutoplayHandler::_InitImmersiveProperties(this, v6);
            if ( v10 == HKEY_CURRENT_USER
              && (!*((_QWORD *)this + 6) || !*((_QWORD *)this + 7))
              && (!*((_QWORD *)this + 14) || !*((_QWORD *)this + 15)) )
            {
              HandlerQuerySource = -2147024809;
            }
            if ( HandlerQuerySource >= 0 )
              HandlerQuerySource = _GetRegKeyLastWriteTime(v6, *v3, (struct _FILETIME *)this + 20);
          }
        }
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v9);
  }
  return (unsigned int)HandlerQuerySource;
}
