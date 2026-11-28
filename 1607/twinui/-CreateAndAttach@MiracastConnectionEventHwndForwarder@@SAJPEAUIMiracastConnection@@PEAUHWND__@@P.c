/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x1804EB028
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x1804EAE60 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1804EC060 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnectionEventHwndForwarder@@@Z @ 0x1804EA7B4 (--$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804EB388 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x1804EBD40 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::CreateAndAttach(
        struct IMiracastConnection *a1,
        struct IMiracastConnection *a2,
        struct IMiracastConnectionEventHwndForwarder **a3)
{
  struct IMiracastConnectionEventHwndForwarder *v4; // rdi
  int v7; // ebx
  struct IMiracastConnection **v8; // rbx
  struct IMiracastConnection **v9; // rax
  __int64 v11[2]; // [rsp+30h] [rbp-10h] BYREF
  char v12; // [rsp+80h] [rbp+40h] BYREF
  struct IMiracastConnection **v13; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0LL;
  v13 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v13);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHwndForwarder,MiracastConnectionEventHwndForwarder>((MiracastConnectionEventHwndForwarder **)&v13);
  if ( v7 >= 0 )
  {
    v8 = v13;
    if ( v13[6] != a1 )
    {
      v11[0] = (__int64)a1;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
      v11[0] = (__int64)v8[6];
      v8[6] = a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      v8 = v13;
    }
    v8[12] = a2;
    v7 = (*(__int64 (__fastcall **)(struct IMiracastConnection *, struct IMiracastConnection **, char *, char *))(*(_QWORD *)v13[6] + 32LL))(
           v13[6],
           v13,
           (char *)v13 + 104,
           &v12);
    if ( v7 >= 0 )
    {
      v9 = v13;
      v13 = 0LL;
      if ( v9 )
        v4 = (struct IMiracastConnectionEventHwndForwarder *)(v9 + 1);
      *a3 = v4;
    }
    else
    {
      MiracastConnectionEventHwndForwarder::Shutdown((MiracastConnectionEventHwndForwarder *)(v13 + 1));
    }
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v13);
  return (unsigned int)v7;
}
