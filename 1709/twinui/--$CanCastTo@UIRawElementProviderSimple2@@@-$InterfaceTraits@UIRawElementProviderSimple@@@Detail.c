/*
 * XREFs of ??$CanCastTo@UIRawElementProviderSimple2@@@?$InterfaceTraits@UIRawElementProviderSimple@@@Details@WRL@Microsoft@@SA_NPEAUIRawElementProviderSimple2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BDD60
 * Callers:
 *     ?get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1800BE1C0 (-get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Details::InterfaceTraits<IRawElementProviderSimple>::CanCastTo<IRawElementProviderSimple2>(
        IRawElementProviderSimple2 *ptr,
        const _GUID *riid,
        void **ppv)
{
  if ( riid->Data1 != -690132783
    || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data2
    || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4
    || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4[4] )
  {
    return 0;
  }
  *ppv = ptr;
  return 1;
}
