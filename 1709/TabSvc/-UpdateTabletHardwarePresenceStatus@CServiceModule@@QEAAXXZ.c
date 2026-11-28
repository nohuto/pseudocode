/*
 * XREFs of ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x1800092CC
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800014D0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001830 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x180007098 (-TabletHardwareQuery@@YA_NPEAK0@Z.c)
 */

void __fastcall CServiceModule::UpdateTabletHardwarePresenceStatus(CServiceModule *this)
{
  bool v2; // al
  unsigned int v3; // edx
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v2 = TabletHardwareQuery(&v6, &v7);
  v3 = v6;
  *((_DWORD *)this + 19) &= 0xFFFFFFF0;
  *((_DWORD *)this + 19) |= v3;
  v4 = v7;
  v5 = (void *)*((_QWORD *)this + 18);
  *((_BYTE *)this + 64) = v2;
  *((_DWORD *)this + 20) = v4;
  if ( v2 )
  {
    if ( v5 )
      SetEvent(v5);
  }
  else if ( v5 )
  {
    ResetEvent(v5);
  }
}
