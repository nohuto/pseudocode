/*
 * XREFs of ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180102448
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1801020B8 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C7F2C (-CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsLocalDrive@CChangeNotify@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801023BC (-_IsLocalDrive@CChangeNotify@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1801025A4 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x180104AE0 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateInstance@CFSInterruptSource@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180286B48 (-CreateInstance@CFSInterruptSource@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::_CreateInterruptSource(
        CChangeNotify *this,
        const ITEMIDLIST *a2,
        int a3,
        struct IShellItem *a4)
{
  int Instance; // esi
  CChangeNotify *v8; // rcx
  const struct _GUID *v9; // rdx
  const struct _GUID *v10; // rcx
  const struct _GUID *v11; // rdx
  unsigned int (*v12)(CFSInterruptSource *__hidden); // rdi
  unsigned int (*v13)(CFSInterruptSource *__hidden); // rdi
  BOOL v15; // r9d
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  struct IChangeNotifySource *v17; // [rsp+38h] [rbp-28h] BYREF
  BOOL v18[2]; // [rsp+40h] [rbp-20h] BYREF
  struct IChangeNotifySource *v19; // [rsp+48h] [rbp-18h] BYREF

  Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Instance >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           v18) < 0
      || (Instance = CChangeNotify::_InsertInterruptSource(
                       this,
                       *(struct IChangeNotifySource **)v18,
                       (struct IShellItem *)ppv,
                       a3),
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18),
          Instance < 0) )
    {
      if ( (unsigned int)CChangeNotify::_IsLocalDrive(v8, a2) )
      {
        Instance = CLocalInterruptSource::CreateInstance(0, v9, (void **)&v17);
        if ( Instance >= 0 )
        {
          Instance = CChangeNotify::_InsertInterruptSource(this, v17, (struct IShellItem *)ppv, a3);
          if ( Instance >= 0 )
          {
            Instance = CLocalInterruptSource::CreateInstance(1, v11, (void **)&v19);
            if ( Instance >= 0 )
            {
              CChangeNotify::_InsertInterruptSource(this, v19, (struct IShellItem *)ppv, a3);
              v12 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)v19 + 16LL);
              if ( v12 == CFSInterruptSource::Release )
                CFSInterruptSource::Release(v19);
              else
                ((void (__fastcall *)(struct IChangeNotifySource *))v12)(v19);
            }
          }
          v13 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)v17 + 16LL);
          if ( v13 == CFSInterruptSource::Release )
            CFSInterruptSource::Release(v17);
          else
            ((void (__fastcall *)(struct IChangeNotifySource *))v13)(v17);
        }
      }
      else
      {
        Instance = CFSInterruptSource::CreateInstance(v10, (void **)&v17);
        if ( Instance >= 0 )
        {
          v15 = a3 && !SHRestricted(REST_NOREMOTERECURSIVEEVENTS);
          Instance = CChangeNotify::_InsertInterruptSource(this, v17, (struct IShellItem *)ppv, v15);
          (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
