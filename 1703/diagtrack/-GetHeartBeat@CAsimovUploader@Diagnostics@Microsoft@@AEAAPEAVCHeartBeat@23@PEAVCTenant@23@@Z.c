/*
 * XREFs of ?GetHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@AEAAPEAVCHeartBeat@23@PEAVCTenant@23@@Z @ 0x180022B3C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::CHeartBeat *__fastcall Microsoft::Diagnostics::CAsimovUploader::GetHeartBeat(
        Microsoft::Diagnostics::CAsimovUploader *this,
        struct Microsoft::Diagnostics::CTenant *a2)
{
  if ( a2 )
    return (struct Microsoft::Diagnostics::CHeartBeat *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CTenant *))(*(_QWORD *)a2 + 32LL))(a2);
  else
    return xmmword_18024C538;
}
