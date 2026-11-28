/*
 * XREFs of ?GetHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@AEAAAEAVCHeartBeat@23@_N@Z @ 0x18000B1E8
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::CHeartBeat *__fastcall Microsoft::Diagnostics::CAsimovUploader::GetHeartBeat(
        Microsoft::Diagnostics::CAsimovUploader *this,
        char a2)
{
  if ( a2 )
    return (_Mtx_t)((char *)pv + 88);
  else
    return qword_1801CF018;
}
