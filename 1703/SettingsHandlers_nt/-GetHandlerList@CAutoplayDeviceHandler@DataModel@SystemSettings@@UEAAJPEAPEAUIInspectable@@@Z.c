/*
 * XREFs of ?GetHandlerList@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180094C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetHandlerList(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        struct IInspectable **a2)
{
  *a2 = 0LL;
  if ( *((_BYTE *)this + 200) )
    return SystemSettings::DataModel::GetAutoplayHandlerList<IAutoplayDeviceHandler>(
             *((_QWORD *)this + 26),
             (__int64 *)a2);
  else
    return 2147500037LL;
}
