/*
 * XREFs of ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18019736C
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18017A870 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180455E40 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x18045A2AC (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall AvoidCurrentDirectory(char *a1)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( GetCurrentDirectoryW(0x104u, Buffer) - 1 <= 0x102 && PathIsEqualOrSubFolder((const WCHAR *)a1, Buffer) )
  {
    StringCchCopyW((char *)Buffer, 260LL, a1);
    PathRemoveFileSpecW(Buffer);
    SetCurrentDirectoryW(Buffer);
  }
}
