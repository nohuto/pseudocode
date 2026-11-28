/*
 * XREFs of ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x1803DB2E8
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1803DB380 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x1803DBBA8 (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z @ 0x1803DACD4 (-DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<HANDLERINFO>::Search(
        HDSA *a1,
        const struct HANDLERINFO *a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        int *a7)
{
  unsigned int v7; // edi
  int v11; // esi
  const struct HANDLERINFO *ItemPtr; // rax

  v7 = 0;
  if ( *a1 )
    v11 = *(_DWORD *)*a1;
  else
    v11 = 0;
  while ( a3 < v11 )
  {
    ItemPtr = (const struct HANDLERINFO *)g_pfn_DSA_GetItemPtr(*a1, a3);
    if ( !DSA_CompareHandlerInfo(a2, ItemPtr, a5) )
      goto LABEL_8;
    ++a3;
  }
  a3 = -1;
LABEL_8:
  if ( a7 )
    *a7 = a3;
  if ( a3 == -1 )
    return (unsigned int)-2147467259;
  return v7;
}
