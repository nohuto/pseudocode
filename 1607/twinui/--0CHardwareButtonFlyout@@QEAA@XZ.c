/*
 * XREFs of ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x180566C0C
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x18053D9E8 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x1801D4F90 (IsComCtl32Present.c)
 */

CHardwareButtonFlyout *__fastcall CHardwareButtonFlyout::CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  char v2; // al
  __int64 v3; // r8
  unsigned int v4; // kr00_4
  CHardwareButtonFlyout *result; // rax

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 2) = -2147024875;
  *((_DWORD *)this + 3) = 65538;
  *((_DWORD *)this + 4) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 2) = CDUIResourceManager::InitThread((__int64)&g_resmgrHardwareButtonFlyout, 0x10002u);
  *((_DWORD *)this + 24) = 3000;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 25) = 1000;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_WORD *)this + 100) = 256;
  *((_BYTE *)this + 202) = 0;
  *(_QWORD *)((char *)this + 204) = 0LL;
  *((_WORD *)this + 106) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 84) = 0;
  *(_QWORD *)((char *)this + 364) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_BYTE *)this + 408) = 0;
  Microsoft::WRL::WeakRef::WeakRef((CHardwareButtonFlyout *)((char *)this + 416));
  *((_QWORD *)this + 5) = v3;
  v4 = *((_DWORD *)this + 25);
  *(_QWORD *)((char *)this + 348) = v3;
  result = this;
  *((_DWORD *)this + 26) = v4 / 0xFF;
  *(_QWORD *)((char *)this + 356) = v3;
  return result;
}
