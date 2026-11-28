/*
 * XREFs of ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18043A510
 * Callers:
 *     ??1CFSTransfer@@EEAA@XZ @ 0x180435DFC (--1CFSTransfer@@EEAA@XZ.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180436C80 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180436FA0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180438050 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1804385D0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804389A0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180438E00 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall CFSTransfer::_ClearTransferInfo(CFSTransfer *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)((char *)this + 148) = 0LL;
  *(_QWORD *)((char *)this + 140) = 0LL;
  *((_BYTE *)this + 208) = 0;
  *((_DWORD *)this + 39) = 0;
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  SafeRelease<IShellItemArray>((__int64 *)this + 28);
  CoTaskMemFree(*((LPVOID *)this + 29));
  v2 = (void *)*((_QWORD *)this + 23);
  *((_QWORD *)this + 29) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 23) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 30) = 0LL;
  *((_BYTE *)this + 92) = 0;
  *((_BYTE *)this + 136) = 0;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 14);
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
}
