/*
 * XREFs of ?GetCachedFileUpdateMode@CFilePickerController@@UEAAJPEAW4CACHED_FILE_UPDATE_MODE@@@Z @ 0x1801E90B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetCachedFileUpdateMode(
        CFilePickerController *this,
        enum CACHED_FILE_UPDATE_MODE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(*((_QWORD *)this + 33) + 116LL);
  return result;
}
