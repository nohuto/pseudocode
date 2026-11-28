/*
 * XREFs of ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x18014DDEC
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18014D760 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ @ 0x1804250E0 (-Destroy@CMultitaskingViewManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x18013CBD4 (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ @ 0x18014D6E8 (--1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ.c)
 */

void __fastcall CMultitaskingViewManager::_DestroyMTVHost(CMultitaskingViewManager *this, unsigned __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8

  v4 = 16 * a2;
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease((__int64 *)(16 * a2 + *((_QWORD *)this + 25) + 8LL));
  if ( a2 < *((_QWORD *)this + 26) )
  {
    CMultitaskingViewManager::MULTITASKING_HOST_DATA::~MULTITASKING_HOST_DATA((CMultitaskingViewManager::MULTITASKING_HOST_DATA *)(v4 + *((_QWORD *)this + 25)));
    v5 = *((_QWORD *)this + 26);
    if ( a2 != v5 - 1 )
      memmove(
        (void *)(v4 + *((_QWORD *)this + 25)),
        (const void *)(v4 + *((_QWORD *)this + 25) + 16),
        16 * (v5 - a2) - 16);
    --*((_QWORD *)this + 26);
  }
}
