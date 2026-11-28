/*
 * XREFs of CFDFolderNotifySourceWrapper_CreateInstance @ 0x180321EE8
 * Callers:
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017D940 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017DAF0 (-CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017DCB0 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x18031CE70 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 */

__int64 __fastcall CFDFolderNotifySourceWrapper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
    v5[1] = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
    *((_DWORD *)v5 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = QISearch(v6, &`CFDFolderNotifySourceWrapper::QueryInterface'::`2'::qit, a2, a3);
    CFDFolderNotifySourceWrapper::Release((CFDFolderNotifySourceWrapper *)v6);
  }
  return v7;
}
