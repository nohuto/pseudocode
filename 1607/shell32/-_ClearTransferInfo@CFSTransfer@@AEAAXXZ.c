/*
 * XREFs of ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18017A7B8
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18017B060 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18017B720 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x18017BA30 (--1CFSTransfer@@EEAA@XZ.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804545E0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180455AF0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180455E40 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1804561F0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall CFSTransfer::_ClearTransferInfo(CFSTransfer *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_BYTE *)this + 240) = 0;
  *((_DWORD *)this + 46) = 0;
  SafeRelease<IShellItemArray>((__int64 *)this + 26);
  SafeRelease<IShellItemArray>((__int64 *)this + 32);
  CoTaskMemFree(*((LPVOID *)this + 33));
  v2 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 33) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 34) = 0LL;
  *((_BYTE *)this + 92) = 0;
  *((_BYTE *)this + 136) = 0;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 14);
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
}
