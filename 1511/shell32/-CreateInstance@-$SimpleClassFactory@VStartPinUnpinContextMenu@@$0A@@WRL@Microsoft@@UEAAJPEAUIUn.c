/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VStartPinUnpinContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180596FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18059690C (--$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<StartPinUnpinContextMenu,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int started; // ebx
  CSafeServiceSite *v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    started = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    started = Microsoft::WRL::Details::MakeAndInitialize<StartPinUnpinContextMenu,IUnknown>(&v8);
    if ( started >= 0 )
      started = (**(__int64 (__fastcall ***)(CSafeServiceSite *, __int64, _QWORD *))v8)(v8, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  }
  return (unsigned int)started;
}
