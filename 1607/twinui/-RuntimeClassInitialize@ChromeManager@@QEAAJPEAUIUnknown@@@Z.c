/*
 * XREFs of ?RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z @ 0x1800669C0
 * Callers:
 *     ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z @ 0x180066828 (--$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChrom.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800670A0 (-GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800678BC (-JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067974 (-CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::RuntimeClassInitialize(ChromeManager *this, struct IUnknown *a2)
{
  void **v2; // rdi
  __int64 v4; // rcx
  int Instance; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 (__fastcall *v9)(TabletModeCoverWindow *__hidden, HWND *); // rax
  int CoverWindow; // eax
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TabletModeCoverWindow *v18; // [rsp+30h] [rbp+8h] BYREF
  HWND v19; // [rsp+40h] [rbp+18h] BYREF

  v2 = (void **)((char *)this + 32);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Instance = CoverWindow_CreateInstance(a2, (const struct _GUID *)a2, v2);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      (const char *)(unsigned int)Instance,
      v16);
    return v7;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v8 = (**(__int64 (__fastcall ***)(void *, GUID *, TabletModeCoverWindow **))*v2)(
         *v2,
         &GUID_2122d367_9c2a_4d30_ba5e_105a9e2c3965,
         &v18);
  v7 = v8;
  if ( v8 < 0 )
  {
    v14 = 107LL;
LABEL_19:
    v15 = (unsigned int)v8;
    goto LABEL_20;
  }
  v9 = *(__int64 (__fastcall **)(TabletModeCoverWindow *__hidden, HWND *))(*(_QWORD *)v18 + 24LL);
  if ( v9 == TabletModeCoverWindow::GetCoverWindow )
    CoverWindow = TabletModeCoverWindow::GetCoverWindow(v18, &v19);
  else
    CoverWindow = v9(v18, &v19);
  v7 = CoverWindow;
  if ( CoverWindow < 0 )
  {
    v15 = (unsigned int)CoverWindow;
    v14 = 110LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      (const char *)v15,
      v16);
    goto LABEL_12;
  }
  v12 = *((_QWORD *)this + 5);
  if ( v12 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v8 = JointDivider_CreateInstance(v19, v11, (void **)this + 5);
  v7 = v8;
  if ( v8 < 0 )
  {
    v14 = 111LL;
    goto LABEL_19;
  }
  v7 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v7;
}
