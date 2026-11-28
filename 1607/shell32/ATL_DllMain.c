/*
 * XREFs of ATL_DllMain @ 0x18007012C
 * Callers:
 *     DllMain @ 0x1802C9D90 (DllMain.c)
 * Callees:
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18007023C (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x180072F18 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  int v2; // eax
  int v3; // ecx
  GUID v4; // xmm0
  struct ATL::_ATL_MODULE *v6; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_1806BE638 = (__int64)&ATL::GUID_ATLVer30;
    dword_1806BE620 = 769;
    v2 = ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1);
    v3 = dword_1806BE660;
    if ( v2 >= 0 )
      v3 = 1;
    dword_1806BE660 = v3;
    v4 = (GUID)*((_OWORD *)EventInformation - 1);
    qword_1806B8E08 = 0LL;
    qword_1806B8E10 = 0LL;
    ProviderId = v4;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1806B8DE0, &RegHandle) )
      EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
    g_pfnResultLoggingCallback = (__int64)lambda_9cda9345a38141b229211697890f418f_::_lambda_invoker_cdecl_;
  }
  else if ( !(_DWORD)a2 )
  {
    EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1806B8DE0 = 0;
    ATL::AtlModuleTerm(v6);
  }
  return 1LL;
}
