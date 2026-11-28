/*
 * XREFs of ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x18001BBD4
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(
        __int64 a1,
        void *const *a2,
        __int64 a3,
        DWORD a4)
{
  return WaitForMultipleObjects(4u, a2, 0, a4);
}
