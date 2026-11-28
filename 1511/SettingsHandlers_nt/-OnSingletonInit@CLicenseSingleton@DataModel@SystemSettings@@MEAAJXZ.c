/*
 * XREFs of ?OnSingletonInit@CLicenseSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180196700
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180195E08 (-InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::CLicenseSingleton::OnSingletonInit(HANDLE *Context)
{
  signed int result; // eax
  HANDLE EventW; // rax
  HANDLE v4; // rax

  result = SystemSettings::DataModel::CLicenseSingleton::InitializeState((SystemSettings::DataModel::CLicenseSingleton *)Context);
  if ( result >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    Context[24] = EventW;
    if ( !EventW
      || !RegisterWaitForSingleObject(
            Context + 25,
            EventW,
            SystemSettings::DataModel::CLicenseSingleton::s_ActivationEventCallback,
            Context,
            0xFFFFFFFF,
            0)
      || !Context[25] )
    {
      goto LABEL_9;
    }
    result = SLRegisterWindowsEvent(L"msft:rm/event/licensingstatechanged", Context[24]);
    if ( result < 0 )
      return result;
    v4 = CreateEventW(0LL, 0, 0, 0LL);
    Context[26] = v4;
    if ( v4
      && RegisterWaitForSingleObject(
           Context + 27,
           v4,
           SystemSettings::DataModel::CLicenseSingleton::s_ActivationEventCallback,
           Context,
           0xFFFFFFFF,
           0)
      && Context[27] )
    {
      return SLRegisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged", Context[26]);
    }
    else
    {
LABEL_9:
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
