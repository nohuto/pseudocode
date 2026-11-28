/*
 * XREFs of ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1803C54F0
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C8800 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x1803CDB88 (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803CDF14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall AvoidCurrentDirectory(char *a1)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( GetCurrentDirectoryW(0x104u, Buffer) - 1 <= 0x102 && (PathComparePaths((WCHAR *)a1, Buffer) & 0xA) != 0 )
  {
    StringCchCopyW((char *)Buffer, 260LL, a1);
    PathRemoveFileSpecW(Buffer);
    SetCurrentDirectoryW(Buffer);
  }
}
