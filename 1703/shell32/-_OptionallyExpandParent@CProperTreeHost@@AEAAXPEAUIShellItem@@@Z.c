/*
 * XREFs of ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x18008C5C8
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x18008B8A0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18008C064 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x18008DFCC (_anonymous_namespace_--IsChildOfDataSource.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_OptionallyExpandParent(CProperTreeHost *this, struct IShellItem *a2)
{
  struct IShellItem *v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 419)
    && (unsigned __int8)anonymous_namespace_::IsChildOfDataSource(a2, &CLSID_OtherUsersFolder) )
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
