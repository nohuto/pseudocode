/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAppSizeConstraintsCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180172360
 * Callers:
 *     ??_GCWin32ApplicationView@@UEAAPEAXI@Z @ 0x18009E0E0 (--_GCWin32ApplicationView@@UEAAPEAXI@Z.c)
 *     ??1?$ComPtr@UIAppSizeConstraintsCache@@@WRL@Microsoft@@QEAA@XZ @ 0x180274CB4 (--1-$ComPtr@UIAppSizeConstraintsCache@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSizeConstraintsCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801723B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSizeConstraintsCache@@VNil@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppSizeConstraintsCache>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
