/*
 * XREFs of ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x1802C3990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A20B8 (--$As@UIObjectWithSite@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1802DC3E0 (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopAppXExecuteCommandBase::Execute(DesktopAppXExecuteCommandBase *this)
{
  HRESULT v2; // eax
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  CDCompAbstractThumbnail *v9; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(
           &GUID_168eb462_775f_42ae_9111_d714b2306c2e,
           0LL,
           1u,
           &GUID_b81f98d4_6f57_401a_8fcc_b66014ca80bb,
           &ppv);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v2);
    v8 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IObjectWithSite>(&ppv, &v8) >= 0 )
    {
      LaunchExecuteCommandBase::GetSite((char *)this - 32, &v9);
      v3 = (*(__int64 (__fastcall **)(__int64, CDCompAbstractThumbnail *))(*(_QWORD *)v8 + 24LL))(v8, v9);
      if ( v3 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x30,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v3);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    }
    (*(void (__fastcall **)(char *, LPVOID))(*((_QWORD *)this - 4) + 24LL))((char *)this - 32, ppv);
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
                           v4);
  }
  return result;
}
