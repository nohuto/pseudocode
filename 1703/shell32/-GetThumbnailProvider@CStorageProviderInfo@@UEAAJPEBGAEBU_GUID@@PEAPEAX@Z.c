/*
 * XREFs of ?GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180388720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800D4200 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderInfo::GetThumbnailProvider(
        CStorageProviderInfo *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v4; // rdi
  __int64 v6; // rax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  LPVOID v14; // [rsp+40h] [rbp-20h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a4 = 0LL;
  v4 = (const struct _GUID *)((char *)this + 160);
  v6 = *((_QWORD *)this + 20) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 21) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v10 = SHSimpleItemFromAttributes(a2, 0x80u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE1,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      return v9;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v11 = _SHCoCreateInstance(v4, 0LL, 4u, 1, 1, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841, &v14);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, v15, 0LL);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v11 = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))v14)(v14, a3, a4);
        v9 = v11;
        if ( v11 >= 0 )
        {
          v9 = 0;
          goto LABEL_15;
        }
        v12 = 231LL;
      }
      else
      {
        v12 = 229LL;
      }
    }
    else
    {
      v12 = 228LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    goto LABEL_16;
  }
  v9 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDE,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)0x80070490LL);
  return v9;
}
