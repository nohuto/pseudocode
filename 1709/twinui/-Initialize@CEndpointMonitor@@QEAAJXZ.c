/*
 * XREFs of ?Initialize@CEndpointMonitor@@QEAAJXZ @ 0x180466F00
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18046678C (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEndpointMonitor::Initialize(CEndpointMonitor *this)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(IMMDevice *, GUID *, __int64))this->pEndpointDevice->Activate)(
             this->pEndpointDevice,
             &GUID_c02216f6_8c67_4b5b_9d00_d008e73e0064,
             23LL);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(IMMDevice *, GUID *, __int64))this->pEndpointDevice->Activate)(
               this->pEndpointDevice,
               &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
               23LL);
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(IAudioEndpointVolume *, CEndpointMonitor *))this->pEndpointVolume->RegisterControlChangeNotify)(
               this->pEndpointVolume,
               this);
  }
  return result;
}
