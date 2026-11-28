/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x1803E0BC4
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180032800 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1803E0204 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 *     ?CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1803E09E4 (-CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListIt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellObjectFromJumpListItem(
        HSTRING *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IUnknown **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  Windows::Internal::Shell::JumpView::JumpListBrokered *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v15; // [rsp+58h] [rbp+28h] BYREF
  struct IShellLinkW *v16; // [rsp+68h] [rbp+38h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v15 )
    {
      if ( v15 != 1 )
        return 2147500033LL;
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v10 = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkSeparator(v9, a2, &v16);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 254LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_17;
      }
      v10 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v16->lpVtbl->QueryInterface)(
              v16,
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 255LL;
        goto LABEL_10;
      }
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      return v7;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v12 = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(this, a2, &v16);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v16->lpVtbl->QueryInterface)(
              v16,
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      v7 = v12;
      if ( v12 >= 0 )
        goto LABEL_17;
      v13 = 249LL;
    }
    else
    {
      v13 = 248LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF1,
    (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
