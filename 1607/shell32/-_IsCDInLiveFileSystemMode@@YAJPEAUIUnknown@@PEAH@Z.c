/*
 * XREFs of ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x1802D46B0
 * Callers:
 *     ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802D28E0 (-_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010A80C (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _IsCDInLiveFileSystemMode(struct IUnknown *a1, const struct _GUID *a2)
{
  int CurrentItem; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  void *v6; // [rsp+38h] [rbp-20h] BYREF

  a2->Data1 = 0;
  v6 = 0LL;
  CurrentItem = IUnknown_QueryCurrentItem(a1, a2, (struct IShellItemArray **)&v6);
  if ( CurrentItem >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &BHID_SFObject,
           &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
           &v5) >= 0 )
      CurrentItem = (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v5 + 104LL))(v5, a2);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  return (unsigned int)CurrentItem;
}
