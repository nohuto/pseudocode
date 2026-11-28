/*
 * XREFs of ?GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180090240
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAutoplayHandlerValue@VCAutoplayContentHandler@DataModel@SystemSettings@@@DataModel@SystemSettings@@YAJPEAVCAutoplayContentHandler@01@PEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008F4CC (--$GetAutoplayHandlerValue@VCAutoplayContentHandler@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180090628 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::GetValue(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize(this);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::GetAutoplayHandlerValue<SystemSettings::DataModel::CAutoplayContentHandler>(
             (__int64)this,
             a2,
             (const unsigned __int16 *)a3);
  return result;
}
