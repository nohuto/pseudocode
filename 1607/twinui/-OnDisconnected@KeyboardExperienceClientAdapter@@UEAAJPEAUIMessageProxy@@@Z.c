/*
 * XREFs of ?OnDisconnected@KeyboardExperienceClientAdapter@@UEAAJPEAUIMessageProxy@@@Z @ 0x18041C060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall KeyboardExperienceClientAdapter::OnDisconnected(
        KeyboardExperienceClientAdapter *this,
        struct IMessageProxy *a2)
{
  __int64 *v2; // rbx
  void (__fastcall ***v4)(_QWORD, GUID *, struct IMessageProxy **); // rcx
  struct IMessageProxy *v5; // rcx
  struct IMessageProxy *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    v4 = (void (__fastcall ***)(_QWORD, GUID *, struct IMessageProxy **))*v2;
    v7 = 0LL;
    (**v4)(v4, &GUID_6fcecfed_9cb3_47cc_8b3a_e08908965d08, &v7);
    v5 = v7;
    if ( v7 == a2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      v5 = v7;
    }
    if ( v5 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(struct IMessageProxy *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 0LL;
}
