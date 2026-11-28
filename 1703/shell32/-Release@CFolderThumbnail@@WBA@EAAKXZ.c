/*
 * XREFs of ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x18011BE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderThumbnail::Release(__int64 a1)
{
  return CVerbStateTask::Release((CVerbStateTask *)(a1 - 16));
}
