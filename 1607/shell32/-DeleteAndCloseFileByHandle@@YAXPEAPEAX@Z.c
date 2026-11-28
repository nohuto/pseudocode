/*
 * XREFs of ?DeleteAndCloseFileByHandle@@YAXPEAPEAX@Z @ 0x180454924
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x18017BD10 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     ?DeleteFileByHandle@@YAJPEAX@Z @ 0x180454948 (-DeleteFileByHandle@@YAJPEAX@Z.c)
 */

void __fastcall DeleteAndCloseFileByHandle(void **a1)
{
  DeleteFileByHandle(*a1);
  SafeCloseFileHandle(a1);
}
