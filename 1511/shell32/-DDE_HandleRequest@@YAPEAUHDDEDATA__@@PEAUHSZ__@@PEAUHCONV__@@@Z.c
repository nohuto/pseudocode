/*
 * XREFs of ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804ADD1C
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1800DD080 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804AD400 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z @ 0x1804ADF08 (-DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z.c)
 *     ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x1804AE33C (-EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804AE56C (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 */

HDDEDATA __fastcall DDE_HandleRequest(HSZ a1, HCONV a2)
{
  struct _DDECONV *v4; // rax
  WCHAR psz; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v7[526]; // [rsp+32h] [rbp-226h] BYREF

  psz = 0;
  memset_0(v7, 0, 0x206uLL);
  v4 = DDE_MapHConv(a2);
  if ( !v4 )
    return 0LL;
  DDEConv_Release(v4);
  DdeQueryStringW(g_dwDDEInst, a1, &psz, 0x104u, 1200);
  if ( !psz || !lstrcmpiW(&psz, L"groups") || !lstrcmpiW(&psz, L"Progman") )
    return EnumGroups(a1);
  if ( !lstrcmpiW(&psz, L"GetIcon") || !lstrcmpiW(&psz, L"GetDescription") || !lstrcmpiW(&psz, L"GetWorkingDir") )
    return 0LL;
  return EnumItemsInGroup(a1, &psz);
}
