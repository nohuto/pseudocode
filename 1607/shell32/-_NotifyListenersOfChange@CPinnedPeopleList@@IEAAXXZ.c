/*
 * XREFs of ?_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ @ 0x18035ABB8
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180359CD0 (-AddPin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x18035A270 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x18035A830 (-RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_813997a1f833ab2ef3cba2e52273c17c_@@@ComTaskPool@Internal@Windows@@V_lambda_813997a1f833ab2ef3cba2e52273c17c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_813997a1f833ab2ef3cba2e52273c17c_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_813997a1f833ab2ef3cba2e52273c17c_@@@Z @ 0x18035972C (--$Make@V-$CTaskWrapper@V_lambda_813997a1f833ab2ef3cba2e52273c17c_@@@ComTaskPool@Internal@Window.c)
 *     ??0ChangeListener@CPinnedPeopleList@@QEAA@AEBU01@@Z @ 0x180359B94 (--0ChangeListener@CPinnedPeopleList@@QEAA@AEBU01@@Z.c)
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfChange(CPinnedPeopleList *this)
{
  const struct CPinnedPeopleList::ChangeListener *v2; // rdi
  const struct CPinnedPeopleList::ChangeListener *v3; // rsi
  __int64 v4; // r14
  int v5; // r12d
  struct Windows::Internal::IComPoolTask **v6; // rax
  struct Windows::Internal::IComPoolTask *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF
  struct Windows::Internal::IComPoolTask *v13; // [rsp+90h] [rbp+50h] BYREF

  v2 = (const struct CPinnedPeopleList::ChangeListener *)*((_QWORD *)this + 6);
  v3 = (const struct CPinnedPeopleList::ChangeListener *)((char *)v2 + 16 * *((_QWORD *)this + 7));
  while ( v2 != v3 )
  {
    CPinnedPeopleList::ChangeListener::ChangeListener((CPinnedPeopleList::ChangeListener *)&v10, v2);
    v4 = v10;
    v11 = v10;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    v11 = v4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    v5 = *((_DWORD *)this + 22);
    v6 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_813997a1f833ab2ef3cba2e52273c17c_>,_lambda_813997a1f833ab2ef3cba2e52273c17c_>(
                                                      &v12,
                                                      &v11);
    v7 = *v6;
    *v6 = 0LL;
    v8 = v12;
    v13 = v7;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    Windows::Internal::ComTaskPool::RunTask(1u, 2, v5, 0, v7, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v13);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      v9 = *(_QWORD *)v4;
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(v9 + 16))(v4);
    }
    v2 = (const struct CPinnedPeopleList::ChangeListener *)((char *)v2 + 16);
  }
}
