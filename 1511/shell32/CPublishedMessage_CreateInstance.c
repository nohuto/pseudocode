/*
 * XREFs of CPublishedMessage_CreateInstance @ 0x1804818F4
 * Callers:
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18038A798 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x18038ECB4 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x18047F620 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x18047F8E0 (-Release@CPublishedMessage@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedMessage_CreateInstance(unsigned __int16 *a1, IID *riid, void **ppv)
{
  int v6; // edi
  char *v7; // rax
  char *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 12) = 1;
    *(_QWORD *)v7 = &CPublishedMessage::`vftable';
    *((_QWORD *)v7 + 1) = &CPublishedMessage::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v7 + 2) = &CPublishedMessage::`vftable'{for `IPersistStream'};
    *((_QWORD *)v7 + 3) = &CPublishedMessage::`vftable'{for `IPublishedDataPrivate'};
    *((_QWORD *)v7 + 7) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = CPublishedMessage::Initialize((CPublishedMessage *)(v8 + 8), a1);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &`CPublishedMessage::QueryInterface'::`2'::qit, riid, ppv);
    CPublishedMessage::Release((CPublishedMessage *)v8);
  }
  return (unsigned int)v6;
}
