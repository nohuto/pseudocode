/*
 * XREFs of ??$Initialize@UIShellItem@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180334A58
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180339710 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileGitPtr::Initialize<IShellItem>(IAgileReference **a1, IUnknown **a2)
{
  IUnknown *v2; // rsi
  IAgileReference *v4; // rcx
  HRESULT AgileReference; // edi
  IAgileReference *v6; // rdx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v4 = *a1;
  if ( v4 )
  {
    *a1 = 0LL;
    ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
  }
  AgileReference = 0;
  if ( v2 )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       v2,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v6 = ppAgileReference;
    }
    else
    {
      v6 = *a1;
      *a1 = ppAgileReference;
    }
    if ( v6 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
    }
  }
  return (unsigned int)AgileReference;
}
