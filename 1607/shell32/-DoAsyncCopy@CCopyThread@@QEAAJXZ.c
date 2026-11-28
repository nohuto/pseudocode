/*
 * XREFs of ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1804A58C4
 * Callers:
 *     TransferFileContents @ 0x1804A74EC (TransferFileContents.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011D4E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIHomeGroupMachineWakeFlow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802B18E0 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIHomeGroupMachineWakeFlow@@VNil@Details@WRL@Mic.c)
 */

__int64 __fastcall CCopyThread::DoAsyncCopy(CCopyThread *this)
{
  int v2; // ebx
  volatile int *v3; // rdx
  volatile int *v4; // rdx

  v2 = CMarshaledInterface::Marshal(
         (__int64 *)this + 5,
         &GUID_0000010e_0000_0000_c000_000000000046,
         *((IUnknown **)this + 4),
         1);
  if ( v2 >= 0 )
  {
    SafeRelease<IDataObject>((CIDLDataObj **)this + 4);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IHomeGroupMachineWakeFlow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      (__int64)this,
      v3);
    if ( SHCreateThread(CCopyThread::s_CopyThreadProc, this, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread(CCopyThread::s_CopyThreadProc, this, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v2 = -2147024882;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)this,
        v4);
    }
  }
  return (unsigned int)v2;
}
