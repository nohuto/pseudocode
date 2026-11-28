/*
 * XREFs of ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x1803F9084
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803F3C60 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803F05F0 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     GetUrlTargetForItem @ 0x18049F360 (GetUrlTargetForItem.c)
 *     IsBrowserHistoryItem @ 0x18049F408 (IsBrowserHistoryItem.c)
 */

__int64 __fastcall _GetDelegateItem(struct IItem *a1, struct IShellItem **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int Related; // eax
  struct IShellItem *v9; // rax
  struct IShellItem *v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v11);
  v4 = (*(__int64 (__fastcall **)(struct IItem *, GUID *, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 72LL))(
         a1,
         &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v11);
  if ( v4 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v11->lpVtbl->GetAttributes)(v11, 1610612736LL, &v12) >= 0
      && (v12 & 0x60000000) == 0x60000000 )
    {
      Related = GetRelatedItem<IDelegateItem>((__int64)v11, v5, v6, v7, a2);
    }
    else
    {
      if ( !(unsigned int)IsBrowserHistoryItem(v11) )
      {
        v9 = v11;
        v11 = 0LL;
        *a2 = v9;
        goto LABEL_9;
      }
      Related = GetUrlTargetForItem(v11, a2);
    }
    v4 = Related;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
