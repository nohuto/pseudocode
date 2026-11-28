/*
 * XREFs of ?PromptAndConfirmIfNotConnected@CAvailabilityVerbBase@@AEAAJPEAUHWND__@@@Z @ 0x1803784B8
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x180377BC0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UINetworkInformationStatics@Connectivity@Networking@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UINetworkInformationStatics@Connectivity@Networking@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800222F8 (--$GetActivationFactory@V-$ComPtr@UINetworkInformationStatics@Connectivity@Networking@Windows@@@.c)
 *     ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z @ 0x180022330 (--$-0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAvailabilityVerbBase::PromptAndConfirmIfNotConnected(
        CAvailabilityVerbBase *this,
        unsigned __int16 *a2)
{
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13 = 0LL;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[51])a2);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::INetworkInformationStatics>>(
         *v4,
         (__int64)&v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v7 = v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v11);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( v11 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 56LL))(v11, &v12) >= 0 && v12 == 3
        || ShellMessageBoxW(
             g_hinst,
             (HWND)a2,
             (LPCWSTR)(unsigned __int16)(-(*((_BYTE *)this + 120) != 0) - 13997),
             (LPCWSTR)0xC951,
             4u) != 7 )
      {
        v6 = 0;
      }
      else
      {
        v6 = -2147023673;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10D,
          (__int64)"shell\\shell32\\syncrootverbs.cpp",
          (const char *)0x800704C7LL);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xFE,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xFB,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
  return v6;
}
