/*
 * XREFs of ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x18006C298
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x18006B800 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x18002E4A4 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18006C13C (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_OptionallyExpandParent(CProperTreeHost *this, struct IShellItem *a2)
{
  struct IShellItem *v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 419) && anonymous_namespace_::IsChildOfDataSource((__int64)a2, &CLSID_OtherUsersFolder) )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
    if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, struct IShellItem **))(**((_QWORD **)this + 51)
                                                                                           + 144LL))(
           *((_QWORD *)this + 51),
           a2,
           4LL,
           &v4) >= 0
      && CProperTreeHost::_GetItemExpandedState(this, v4) )
    {
      v5 = 0LL;
      *((_BYTE *)this + 419) = 1;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
      if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
             *((_QWORD *)this + 51),
             v4,
             5LL,
             &v5) >= 0 )
      {
        v6 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
        if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
               *((_QWORD *)this + 51),
               v5,
               0LL,
               &v6) < 0 )
          (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 51) + 88LL))(
            *((_QWORD *)this + 51),
            v4,
            2LL,
            2LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  }
}
