/*
 * XREFs of ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1803C8F6C
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C56B0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C6850 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C7A64 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_HandleRecycleErrors(
        CFSTransfer *this,
        int a2,
        unsigned int a3,
        __int64 a4,
        struct IShellItem *a5)
{
  switch ( a2 )
  {
    case -2147024673:
      return 2150039607LL;
    case -2147024690:
    case -2147024785:
    case -2147024774:
      return 2150039608LL;
    case -2147024893:
    case -2147024879:
      return 2150039610LL;
    case -2147024891:
      return 2150039585LL;
  }
  return CFSTransfer::_HandleBaseApiErrors(this, a2, a3, a4, a5);
}
