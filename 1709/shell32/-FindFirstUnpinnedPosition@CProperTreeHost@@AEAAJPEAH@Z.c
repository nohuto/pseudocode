/*
 * XREFs of ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1803A0C88
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803A1A00 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803A1B00 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803A1D10 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18006CF88 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007C750 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x18008528C (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::FindFirstUnpinnedPosition(CProperTreeHost *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edi
  bool v8; // bl
  struct IShellItem *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0;
  v4 = CProperTreeHost::EnsureHomeAndDestList(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct IShellItem **))(**((_QWORD **)this + 51) + 144LL))(
           *((_QWORD *)this + 51),
           *((_QWORD *)this + 64),
           5LL,
           &v10);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      do
      {
        if ( !IShellItem_IsPinnedToQuickAccess(v10) )
          break;
        v11 = 0LL;
        ++v7;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        v8 = (*(int (__fastcall **)(_QWORD, struct IShellItem *, _QWORD, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
               *((_QWORD *)this + 51),
               v10,
               0LL,
               &v11) >= 0;
        Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v10, &v11);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      }
      while ( v8 );
      *a2 = v7;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x754,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x750,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
