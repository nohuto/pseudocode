/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801620C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPlayToReceiverRegKeyChangeNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DAA20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPlayToReceiverRegKeyChangeNotify@@VNil@Details.c)
 *     ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18016353C (--$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CPlayToReceiverManager,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  CDCompAbstractThumbnail *v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CPlayToReceiverManager,IUnknown>(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v10;
      if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
                      (__int64)v10,
                      a3,
                      a4);
      else
        Interface = v7((__int64)v10, a3, a4);
      v6 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  return (unsigned int)v6;
}
