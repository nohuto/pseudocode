/*
 * XREFs of ?DeleteAndCloseFileByHandle@@YAXPEAPEAX@Z @ 0x1804372E4
 * Callers:
 *     ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043B170 (-_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?DeleteFileByHandle@@YAJPEAX@Z @ 0x180437308 (-DeleteFileByHandle@@YAJPEAX@Z.c)
 */

void __fastcall DeleteAndCloseFileByHandle(void **a1)
{
  DeleteFileByHandle(*a1);
  SafeCloseFileHandle(a1);
}
