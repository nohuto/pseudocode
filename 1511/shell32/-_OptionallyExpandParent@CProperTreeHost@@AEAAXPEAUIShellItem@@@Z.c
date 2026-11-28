/*
 * XREFs of ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1800A113C
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1800A09A0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800A11AC (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsChildOfDataSource@?A0x39def56c@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x1800C9F8C (-IsChildOfDataSource@-A0x39def56c@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeHost::_OptionallyExpandParent(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3)
{
  struct IShellItem *v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 419)
    && `anonymous namespace'::IsChildOfDataSource(
         (_anonymous_namespace_ *)a2,
         (struct IShellItem *)&CLSID_OtherUsersFolder,
         a3) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v5);
    if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, struct IShellItem **))(**((_QWORD **)this + 51)
                                                                                           + 144LL))(
           *((_QWORD *)this + 51),
           a2,
           4LL,
           &v5) >= 0
      && CProperTreeHost::_GetItemExpandedState(this, v5) )
    {
      v6 = 0LL;
      *((_BYTE *)this + 419) = 1;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
             *((_QWORD *)this + 51),
             v5,
             5LL,
             &v6) >= 0 )
      {
        v7 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v7);
        if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
               *((_QWORD *)this + 51),
               v6,
               0LL,
               &v7) < 0 )
          (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 51) + 88LL))(
            *((_QWORD *)this + 51),
            v5,
            2LL,
            2LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v7);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v6);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v5);
  }
}
