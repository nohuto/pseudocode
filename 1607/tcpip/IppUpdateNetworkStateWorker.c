/*
 * XREFs of IppUpdateNetworkStateWorker @ 0x1C00A1EC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppPopulateNetworkTable @ 0x1C0093458 (IppPopulateNetworkTable.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0096C10 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppPersistNetworkTable @ 0x1C0097830 (IppPersistNetworkTable.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C009ED5C (IppLoadOrCreateLocationTableForNetwork.c)
 */

void __fastcall IppUpdateNetworkStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v2; // rbx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  void *v7; // rcx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  char v11; // r8
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = Context[1];
  v4 = *((_DWORD *)v2 + 8);
  if ( !v4 )
  {
    v5 = *((_QWORD *)v2 + 3);
    v6 = *((_DWORD *)v2 + 4);
    v12 = *(_OWORD *)v2;
    IppLoadOrCreateLocationTableForNetwork(&v12, v6, v5);
    goto LABEL_3;
  }
  v8 = v4 - 1;
  if ( !v8 )
  {
    v11 = 1;
    goto LABEL_13;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = 0;
LABEL_13:
    v12 = *(_OWORD *)v2;
    IppPersistAndDeleteLocationTableForNetwork(0LL, &v12, v11);
    goto LABEL_3;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
      IppPersistNetworkTable();
  }
  else
  {
    IppPopulateNetworkTable();
  }
LABEL_3:
  v7 = (void *)*((_QWORD *)v2 + 3);
  if ( v7 )
    IppDereferenceInterface(v7);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(Context, 0);
  IppLocalityDereferenceGlobal();
}
