/*
 * XREFs of ?GetAt@CAppLayoutOperation@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180056170
 * Callers:
 *     ?GetAt@CAppLayoutOperation@@W7EAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801EB440 (-GetAt@CAppLayoutOperation@@W7EAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppLayoutOperationItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057E00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppLayoutOperationItem@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CAppLayoutOperation::GetAt(
        CAppLayoutOperation *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 (__fastcall *v6)(_QWORD, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  result = 2147942487LL;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 15) )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 14) + 8LL * a2);
    v6 = **v5;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
               v5,
               a3,
               a4);
    else
      return v6(v5, a3, a4);
  }
  return result;
}
