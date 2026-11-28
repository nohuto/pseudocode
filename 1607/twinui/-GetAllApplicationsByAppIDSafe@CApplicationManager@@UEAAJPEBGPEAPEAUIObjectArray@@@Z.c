/*
 * XREFs of ?GetAllApplicationsByAppIDSafe@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x18007C1E0
 * Callers:
 *     ?GetAllApplicationsByAppID@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x18007D520 (-GetAllApplicationsByAppID@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?GetImmersiveApplicationArraySafe@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007C2C0 (-GetImmersiveApplicationArraySafe@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@UIImmersiveApplicationArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C1AB0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@.c)
 *     ?GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1800C1C50 (-GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::GetAllApplicationsByAppIDSafe(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        struct IObjectArray **a3)
{
  __int64 (__fastcall *v5)(CApplicationManager *__hidden, struct IImmersiveApplicationArray **); // rax
  int ImmersiveApplicationArraySafe; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(CImmersiveAppArray *__hidden, const unsigned __int16 *, struct IObjectArray **); // rax
  unsigned int AllApplicationsByAppID; // eax
  struct IImmersiveApplicationArray *v10; // rcx
  void (__fastcall *v11)(struct IImmersiveApplicationArray *); // rax
  struct IImmersiveApplicationArray *v13; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v5 = *(__int64 (__fastcall **)(CApplicationManager *__hidden, struct IImmersiveApplicationArray **))(*(_QWORD *)this + 48LL);
  if ( v5 == CApplicationManager::GetImmersiveApplicationArraySafe )
    ImmersiveApplicationArraySafe = CApplicationManager::GetImmersiveApplicationArraySafe(this, &v13);
  else
    ImmersiveApplicationArraySafe = v5(this, &v13);
  v7 = ImmersiveApplicationArraySafe;
  if ( ImmersiveApplicationArraySafe >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(CImmersiveAppArray *__hidden, const unsigned __int16 *, struct IObjectArray **))(*(_QWORD *)v13 + 48LL);
    if ( v8 == CImmersiveAppArray::GetAllApplicationsByAppID )
      AllApplicationsByAppID = CImmersiveAppArray::GetAllApplicationsByAppID(v13, a2, a3);
    else
      AllApplicationsByAppID = v8(v13, a2, a3);
    v7 = AllApplicationsByAppID;
  }
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    v11 = *(void (__fastcall **)(struct IImmersiveApplicationArray *))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
    else
      v11(v10);
  }
  return v7;
}
