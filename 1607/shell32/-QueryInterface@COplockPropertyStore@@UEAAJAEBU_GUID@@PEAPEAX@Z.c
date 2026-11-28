/*
 * XREFs of ?QueryInterface@COplockPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A4C40
 * Callers:
 *     ?QueryInterface@COplockPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF490 (-QueryInterface@COplockPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COplockPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF4A0 (-QueryInterface@COplockPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COplockPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF4B0 (-QueryInterface@COplockPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COplockPropertyStore@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF4C0 (-QueryInterface@COplockPropertyStore@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4HANDLERFLAGS@@PEAPEAUIUnknown@@@Z @ 0x1804A4DF0 (-_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4H.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::QueryInterface(COplockPropertyStore *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edx
  __int64 v7; // rcx
  char *v8; // rax
  __int64 v9; // rax

  v6 = QISearch(this, &stru_1805DA860, a2, a3);
  if ( v6 == -2147467262 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyStoreCapabilities.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyStoreCapabilities.Data1 )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyStoreCapabilities.Data4;
    if ( !v7 && *((_QWORD *)this + 8) )
    {
      v8 = (char *)this + 32;
LABEL_12:
      *a3 = v8;
      _InterlockedIncrement((volatile signed __int32 *)this + 21);
      return 0;
    }
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_INamedPropertyStore.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_INamedPropertyStore.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_INamedPropertyStore.Data4;
    if ( !v9 && *((_QWORD *)this + 7) )
    {
      v8 = (char *)this + 8;
      goto LABEL_12;
    }
  }
  return v6;
}
