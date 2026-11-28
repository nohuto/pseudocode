/*
 * XREFs of ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180090060
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z @ 0x18008F31C (--$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDe.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180090628 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::GetHandlerList(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        struct IInspectable **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize(this);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::GetAutoplayHandlerList<IAutoplayDeviceHandler>(
             *((_QWORD *)this + 27),
             (__int64 *)a2);
  return result;
}
