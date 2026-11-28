/*
 * XREFs of PmRemoveDevice @ 0x1C002209C
 * Callers:
 *     PmPnp @ 0x1C0019550 (PmPnp.c)
 * Callees:
 *     PmRemoveHelper @ 0x1C000AE70 (PmRemoveHelper.c)
 */

__int64 __fastcall PmRemoveDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _DEVICE_OBJECT *v4; // rsi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  unsigned __int32 v21; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_DEVICE_OBJECT **)(v2 + 24);
  PmRemoveHelper(v2);
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, 0x20u);
  v5 = *(void **)(v2 + 1096);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(v2 + 1096) = 0LL;
  }
  v6 = *(void **)(v2 + 1088);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(v2 + 1088) = 0LL;
  }
  v7 = *(void **)(v2 + 1080);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(v2 + 1080) = 0LL;
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 432));
  RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 416));
  RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 376));
  RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 360));
  RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 344));
  RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 328));
  v8 = *(void **)(v2 + 320);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_QWORD *)(v2 + 320) = 0LL;
  }
  v9 = *(void **)(v2 + 312);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *(_QWORD *)(v2 + 312) = 0LL;
  }
  v10 = *(void **)(v2 + 304);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(v2 + 304) = 0LL;
  }
  v11 = *(void **)(v2 + 296);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
    *(_QWORD *)(v2 + 296) = 0LL;
  }
  v12 = *(void **)(v2 + 288);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
    *(_QWORD *)(v2 + 288) = 0LL;
  }
  v13 = *(void **)(v2 + 272);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
    *(_QWORD *)(v2 + 272) = 0LL;
  }
  v14 = *(void **)(v2 + 280);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
    *(_QWORD *)(v2 + 280) = 0LL;
  }
  v15 = *(void **)(v2 + 264);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
    *(_QWORD *)(v2 + 264) = 0LL;
  }
  v16 = *(void **)(v2 + 256);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    *(_QWORD *)(v2 + 256) = 0LL;
  }
  v17 = *(void **)(v2 + 248);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    *(_QWORD *)(v2 + 248) = 0LL;
  }
  v18 = *(void **)(v2 + 240);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
    *(_QWORD *)(v2 + 240) = 0LL;
  }
  v19 = *(void **)(v2 + 232);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
    *(_QWORD *)(v2 + 232) = 0LL;
  }
  v20 = *(void **)(v2 + 224);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 0);
    *(_QWORD *)(v2 + 224) = 0LL;
  }
  IoFreeIrp(*(PIRP *)(v2 + 832));
  IoFreeWorkItem(*(PIO_WORKITEM *)(v2 + 824));
  IoFreeWorkItem(*(PIO_WORKITEM *)(v2 + 864));
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v21 = IofCallDriver(v4, (PIRP)a2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(v2 + 24));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(v2 + 16));
  return v21;
}
