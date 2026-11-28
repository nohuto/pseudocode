/*
 * XREFs of ?CreateSplashScreenEvents@ComponentUIHostedActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038B160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::CreateSplashScreenEvents(
        ComponentUIHostedActivationManager *this,
        const _GUID *riid,
        void **events)
{
  wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual> > *ppv; // rbx
  SplashScreen::CSplashScreenDCompVisual *Myptr; // rcx
  int Instance; // edi
  unsigned int v8; // edx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  *events = 0LL;
  ppv = &this->m_splashScreenVisualHelper;
  Myptr = this->m_splashScreenVisualHelper._Myptr;
  if ( Myptr )
  {
    ppv->_Myptr = 0LL;
    (*((void (__fastcall **)(SplashScreen::CSplashScreenDCompVisual *))Myptr->_appId._Bx._Ptr + 2))(Myptr);
  }
  Instance = CoCreateInstance(
               &CLSID_SplashScreenEvents,
               0LL,
               1u,
               &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
               (LPVOID *)&ppv->_Myptr);
  if ( Instance < 0 )
  {
    v8 = 569;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      Instance);
    return (unsigned int)Instance;
  }
  Instance = (*(__int64 (__fastcall **)(SplashScreen::CSplashScreenDCompVisual *))(*(_QWORD *)ppv->_Myptr + 32LL))(ppv->_Myptr);
  if ( Instance < 0 )
  {
    v8 = 570;
    goto LABEL_5;
  }
  v10 = (*(__int64 (__fastcall **)(SplashScreen::CSplashScreenDCompVisual *, const _GUID *, void **))ppv->_Myptr->_appId._Bx._Ptr)(
          ppv->_Myptr,
          riid,
          events);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x23Bu,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v10);
  return v11;
}
