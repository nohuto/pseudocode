/*
 * XREFs of ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x18042E9A8
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1800C37A0 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x18042DFC4 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z @ 0x18042EB7C (-DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z.c)
 *     ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x18042EF7C (-EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18042F254 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 */

HDDEDATA __fastcall DDE_HandleRequest(HSZ hszItem, HCONV a2)
{
  struct _DDECONV *v4; // rax
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(psz, 0, 0x208uLL);
  v4 = DDE_MapHConv(a2);
  if ( !v4 )
    return 0LL;
  DDEConv_Release(v4);
  DdeQueryStringW(g_dwDDEInst, hszItem, psz, 0x104u, 1200);
  if ( !psz[0] || !lstrcmpiW(psz, L"groups") || !lstrcmpiW(psz, L"Progman") )
    return EnumGroups(hszItem);
  if ( !lstrcmpiW(psz, L"GetIcon") || !lstrcmpiW(psz, L"GetDescription") || !lstrcmpiW(psz, L"GetWorkingDir") )
    return 0LL;
  return EnumItemsInGroup(hszItem, psz);
}
