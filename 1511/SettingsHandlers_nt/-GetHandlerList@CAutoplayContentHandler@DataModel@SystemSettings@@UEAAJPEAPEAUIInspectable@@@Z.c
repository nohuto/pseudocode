/*
 * XREFs of ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800451C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z @ 0x1800444EC (--$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDe.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180045638 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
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
             *((_QWORD *)this + 23),
             (__int64 *)a2);
  return result;
}
