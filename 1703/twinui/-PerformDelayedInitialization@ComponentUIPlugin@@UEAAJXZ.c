/*
 * XREFs of ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x1800495D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004B898 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_80488bf515e481b923593c835bca1e9e_::operator() @ 0x180206554 (_lambda_80488bf515e481b923593c835bca1e9e_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::PerformDelayedInitialization(
        ComponentUIPlugin *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  unsigned __int64 *v4; // r15
  HRESULT v5; // eax
  HRESULT v6; // ebx
  unsigned int v7; // edi
  unsigned __int64 v9; // rbx
  HRESULT v10; // eax
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v12; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+90h] [rbp+40h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService((bool)this, a2, a3);
  v4 = &this[-1]._pidViewlessHostToCrashDetectorMap._Maxidx + 26;
  v5 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned int *))(*(_QWORD *)*v4 + 24LL))(*v4, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x25Du,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5);
  }
  else
  {
    v7 = 0;
    if ( v12 )
    {
      while ( 1 )
      {
        v13.ptr_ = 0LL;
        v9 = *v4;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
        v10 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))(*(_QWORD *)v9 + 32LL))(
                v9,
                v7,
                &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
                &v13);
        v6 = v10;
        if ( v10 < 0 )
          break;
        lambda_80488bf515e481b923593c835bca1e9e_::operator()();
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
        if ( ++v7 >= v12 )
          goto LABEL_3;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x261u,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    }
    else
    {
LABEL_3:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&this[-1]._pidViewlessHostToCrashDetectorMap._Maxidx + 26);
      v6 = 0;
    }
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1A4u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v6);
    return (unsigned int)v6;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&this->_cs.cs_.SpinCount, 1);
    return 0LL;
  }
}
