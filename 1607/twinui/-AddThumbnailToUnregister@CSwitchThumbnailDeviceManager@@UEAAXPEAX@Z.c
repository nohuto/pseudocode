/*
 * XREFs of ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x1800ACDF0
 * Callers:
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800B0280 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(CSwitchThumbnailDeviceManager *this, void *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rdx

  v2 = (_QWORD *)((char *)this + 80);
  v4 = *((_QWORD *)this + 11);
  if ( v4 == *((_QWORD *)this + 13)
    && (int)CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
              (char *)this + 80,
              v4 + 1) < 0 )
  {
    DwmUnregisterThumbnail(a2);
  }
  else
  {
    v5 = (_QWORD *)(*v2 + 8 * v2[1]++);
    if ( v5 )
      *v5 = a2;
  }
}
