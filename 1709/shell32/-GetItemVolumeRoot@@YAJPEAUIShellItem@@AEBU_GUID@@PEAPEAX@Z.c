/*
 * XREFs of ?GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18036DE6C
 * Callers:
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180184124 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18001ACCC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetItemVolumeRoot(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  int Related; // ebx
  void (*v5)(void); // rax
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              (__int64)a3,
              (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v7);
  if ( Related >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v7 + 160LL))(
              v7,
              &PKEY_Volume_IsRoot,
              &v9) < 0
         || !v9 )
    {
      Related = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v8);
      v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
      if ( Related >= 0 )
      {
        v5();
        Related = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
                    v8,
                    &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v7);
        v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      }
      v5();
      if ( Related < 0 )
        return (unsigned int)Related;
    }
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
                v7,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
