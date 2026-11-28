/*
 * XREFs of ?s_GetSpecialAppArrangementTransitionType@CAppTransitionManager@@CA?AW4AppArrangementSpecialTransitionType@@PEAUIAppLayoutOperation@@@Z @ 0x180042C6C
 * Callers:
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E6C8 (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAnimationType@CAppLayoutOperationItem@@UEAA?AW4APP_LAYOUT_ANIMATION_TYPE@@XZ @ 0x1801A53D0 (-GetAnimationType@CAppLayoutOperationItem@@UEAA-AW4APP_LAYOUT_ANIMATION_TYPE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::s_GetSpecialAppArrangementTransitionType(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  unsigned int i; // edi
  __int64 (*v5)(void); // rax
  int AnimationType; // eax
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v3 = 0;
  if ( (v2 & 0x40000) != 0 )
    v3 = 2;
  if ( (v2 & 0x800000) != 0 )
    v3 |= 4u;
  if ( (v2 & 0x80000) != 0 )
    v3 |= 0x20u;
  if ( !v3 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v8) >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( v3 )
        break;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v9);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
             a1,
             i,
             &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
             &v9) >= 0 )
      {
        v5 = *(__int64 (**)(void))(*(_QWORD *)v9 + 96LL);
        if ( (char *)v5 == (char *)CAppLayoutOperationItem::GetAnimationType )
          AnimationType = CAppLayoutOperationItem::GetAnimationType(v9);
        else
          AnimationType = v5();
        if ( AnimationType == 6 )
          v3 = 1;
      }
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v9);
    }
  }
  return v3;
}
