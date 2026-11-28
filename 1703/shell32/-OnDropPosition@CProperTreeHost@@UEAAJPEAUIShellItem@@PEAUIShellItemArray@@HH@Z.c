/*
 * XREFs of ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x18039FC30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180053214 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x18039EE88 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z @ 0x18039F25C (-IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnDropPosition(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        unsigned int a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int FirstUnpinnedPosition; // eax
  __int64 v11; // rdx
  CProperTreeHost *v12; // rcx
  int InitializedDestinationList; // eax
  __int64 v14; // rdx
  int v16[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  int v18; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v18);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v18 != 1 )
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C4,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)0x8000FFFFLL);
      return v9;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    FirstUnpinnedPosition = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a3->lpVtbl->GetItemAt)(
                              a3,
                              0LL,
                              &v17);
    v9 = FirstUnpinnedPosition;
    if ( FirstUnpinnedPosition < 0 )
    {
      v11 = 1991LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)FirstUnpinnedPosition);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      return v9;
    }
    FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition((CProperTreeHost *)((char *)this - 352), v16);
    v9 = FirstUnpinnedPosition;
    if ( FirstUnpinnedPosition < 0 )
    {
      v11 = 1995LL;
      goto LABEL_9;
    }
    if ( !CProperTreeHost::IsValidDropPosition(v12, v16[0], a4, a5) )
    {
      v9 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7CC,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)0x80070057LL);
      goto LABEL_19;
    }
    *(_QWORD *)v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
    InitializedDestinationList = GetInitializedDestinationList(0, (LPVOID *)v16);
    v9 = InitializedDestinationList;
    if ( InitializedDestinationList >= 0 )
    {
      InitializedDestinationList = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v16 + 56LL))(
                                     *(_QWORD *)v16,
                                     v17,
                                     a4);
      v9 = InitializedDestinationList;
      if ( InitializedDestinationList >= 0 )
      {
        v9 = 0;
        goto LABEL_18;
      }
      v14 = 2001LL;
    }
    else
    {
      v14 = 2000LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)InitializedDestinationList);
LABEL_18:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x7C3,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
