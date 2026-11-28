/*
 * XREFs of ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180134C40
 * Callers:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011B920 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014C500 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF8F0 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJXZ @ 0x180134964 (-_InitializeNotificationPlatform@CNotificationManager@@AEAAJXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationManager::v_QueryService(
        CNotificationManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  _BYTE v11[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 56, v11);
  v8 = 0LL;
  v12 = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    v9 = 0;
  }
  else
  {
    v9 = CNotificationManager::_InitializeNotificationPlatform((CNotificationManager *)((char *)this - 56));
    if ( v9 < 0 )
      goto LABEL_9;
    v8 = v12;
  }
  if ( *((_QWORD *)this + 12) )
  {
    v9 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>((_QWORD *)this + 12, &v12);
    if ( v9 == -2147023174 )
    {
      v9 = CNotificationManager::_InitializeNotificationPlatform((CNotificationManager *)((char *)this - 56));
      if ( v9 < 0 )
        goto LABEL_9;
      if ( *((_QWORD *)this + 12) )
        v9 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>((_QWORD *)this + 12, &v12);
    }
    v8 = v12;
  }
  if ( v9 >= 0 && v8 )
    v9 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v8 + 24LL))(
           v8,
           a2,
           a3,
           a4);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v11);
  return (unsigned int)v9;
}
