/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18015B1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18015A9A4 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18015ACD8 (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AD3C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AE70 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18015B670 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015B80C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x18015BEC0 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(
        __int64 a1,
        struct IImmersiveApplication *a2,
        int a3,
        __int64 a4)
{
  unsigned int v4; // esi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  struct _FILETIME *v10; // r8
  void (__fastcall *v11)(__int64, struct IImmersiveApplication *, _QWORD, __int64); // rax
  __int64 v12; // rcx
  unsigned int updated; // eax
  const struct _FILETIME *v15; // r8
  FILETIME FileTime1; // [rsp+30h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-20h] BYREF
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  struct IImmersiveApplication *v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = a2;
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 48) )
    return v4;
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 40);
  v18 = 0LL;
  if ( (**v9)(v9, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v18) >= 0 )
  {
    v11 = *(void (__fastcall **)(__int64, struct IImmersiveApplication *, _QWORD, __int64))(*(_QWORD *)v18 + 24LL);
    if ( (char *)v11 == (char *)CSwitcherNotificationService::ApplicationChanged )
      CSwitcherNotificationService::ApplicationChanged(v18, a2, (unsigned int)a3, a4);
    else
      v11(v18, a2, (unsigned int)a3, a4);
  }
  switch ( a3 )
  {
    case 2:
      goto LABEL_14;
    case 1:
      updated = CBackstackManager::_HandleAppStarted((CBackstackManager *)(a1 - 80), a2);
      goto LABEL_15;
    case 4:
LABEL_14:
      LOBYTE(v10) = 1;
      updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)(a1 - 80), a2, v10);
LABEL_15:
      v4 = updated;
      goto LABEL_11;
  }
  if ( a3 <= 4 )
    goto LABEL_11;
  if ( a3 > 6 )
  {
    if ( a3 != 12 )
      goto LABEL_11;
    CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      a1 + 72,
      &v19);
    updated = CBackstackManager::_RemoveApp((IUnknown **)(a1 - 80), a2, 0);
    goto LABEL_15;
  }
  BackstackHelpers::GetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&FileTime1, v10);
  if ( !CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MAX) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    updated = BackstackHelpers::SetBackstackTimestampForApp(
                a2,
                (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                v15);
    goto LABEL_15;
  }
LABEL_11:
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v4;
}
