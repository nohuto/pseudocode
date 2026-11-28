/*
 * XREFs of ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x1800B5E90
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800797F8 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CZOrderManager@@UEAAKXZ @ 0x1800B6080 (-Release@CZOrderManager@@UEAAKXZ.c)
 */

__int64 __fastcall ZOrderManager_Create(struct IZOrderManager **ppv)
{
  _QWORD *v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi

  *ppv = 0LL;
  v2 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v3 = v2;
  if ( v2 )
  {
    *v2 = &CZOrderManager::`vftable';
    *((_DWORD *)v2 + 2) = 1;
    v2[2] = 0LL;
    v2[3] = 1LL;
    *((_BYTE *)v2 + 32) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = QISearch(
           v3,
           &`CZOrderManager::QueryInterface'::`2'::qit,
           &GUID_5accb5af_7008_42a6_9374_90121dbace3b,
           (void **)ppv);
    CZOrderManager::Release((CZOrderManager *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
