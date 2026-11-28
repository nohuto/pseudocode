/*
 * XREFs of ?Stop@CServiceModule@@QEAAXXZ @ 0x1800184D8
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000A940 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x1800182F0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180002910 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004700 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 */

void __fastcall CServiceModule::Stop(CServiceModule *this)
{
  __int64 i; // rdi
  CPenSession *v3; // rcx
  void *v4; // rcx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      84LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 67); i = (unsigned int)(i + 1) )
  {
    v3 = *(CPenSession **)(*((_QWORD *)this + 32) + 8 * i);
    if ( v3 )
      CPenSession::`scalar deleting destructor'(v3);
    *(_QWORD *)(*((_QWORD *)this + 32) + 8 * i) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((void **)this + 15);
  SH<void *,SH_HANDLE>::Reset((void **)this + 17);
  SH<void *,SH_HANDLE>::Reset((void **)this + 16);
  SH<void *,SH_HANDLE>::Reset((void **)this + 18);
  SH<void *,SH_HANDLE>::Reset((void **)this + 19);
  SH<void *,SH_HANDLE>::Reset((void **)this + 20);
  SH<void *,SH_HANDLE>::Reset((void **)this + 14);
  SH<void *,SH_HANDLE>::Reset((void **)this + 13);
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    UnregisterDeviceNotification(v4);
    *((_QWORD *)this + 7) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((void **)this + 6);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      85LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
}
