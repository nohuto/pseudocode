/*
 * XREFs of ??$CreateAgileHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAPEAU345@@Z @ 0x1803ABD4C
 * Callers:
 *     ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803C7234 (-Initialize@MenuSection@@QEAAJPEAU-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEve.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@@12@XZ @ 0x1803ADB20 (--$Make@U-$AgileInvokeHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details.c)
 *     ?Initialize@?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1803C7198 (-Initialize@-$AgileInvokeHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Deta.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::IEventHandler<IInspectable *>>(
        __int64 a1,
        _QWORD *a2)
{
  char *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  char v10; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = (char *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>>(&v9);
  v5 = 0LL;
  if ( &v10 != v4 )
  {
    v5 = *(_QWORD *)v4;
    *(_QWORD *)v4 = 0LL;
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>::Initialize(
           v5,
           a1);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
             v5,
             &GUID_c50898f6_c536_5f47_8583_8b2c2438a13b,
             a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
