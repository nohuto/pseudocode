/*
 * XREFs of QueryParentDeviceRelations @ 0x1C001B6E0
 * Callers:
 *     DispatchFdoPnp @ 0x1C001B4A0 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0002F20 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     UsbcForwardIrp @ 0x1C0004540 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000DAB0 (WPP_RECORDER_SF_D_ea_1C000DAB0.c)
 */

__int64 __fastcall QueryParentDeviceRelations(__int64 a1, _IRP *a2)
{
  unsigned int v2; // edi
  _IRP *v3; // rbp
  _DWORD *Information; // r12
  unsigned int v6; // r13d
  _DWORD *PoolWithTag; // rax
  _DWORD *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rsi
  unsigned int v11; // r14d
  __int64 v12; // rdi
  __int64 v13; // rax
  unsigned int v15; // edi
  __int64 *v16; // rcx
  __int64 v17; // [rsp+28h] [rbp-30h]
  unsigned int v18; // [rsp+68h] [rbp+10h]

  v2 = 0;
  v3 = a2;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
    return UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), a2);
  if ( !*(_QWORD *)(a1 + 128) )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 1368),
      (_DWORD)a2,
      8,
      51,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
    v15 = -1073741668;
LABEL_21:
    LODWORD(v17) = v15;
    WPP_RECORDER_SF_D(
      *(_QWORD *)(a1 + 1368),
      2u,
      8u,
      0x36u,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
      v17);
    UsbcCompleteIrp(a1, v15, v3);
    return v15;
  }
  Information = (_DWORD *)a2->IoStatus.Information;
  if ( Information )
  {
    v2 = *Information;
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      (_DWORD)a2,
      2,
      52,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
      *Information);
  }
  v6 = **(_DWORD **)(a1 + 128);
  v18 = v2 + v6;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8 * (v2 + v6) + 8, 0x43627355u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v15 = -1073741670;
    goto LABEL_21;
  }
  memset(PoolWithTag, 0, 8 * (v2 + v6) + 8);
  v10 = 0LL;
  if ( Information && v2 )
  {
    v16 = (__int64 *)(Information + 2);
    do
    {
      v9 = *v16;
      if ( !*v16 )
        break;
      *(_QWORD *)&v8[2 * v10 + 2] = v9;
      ++v16;
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < v2 );
  }
  v11 = 0;
  if ( v6 )
  {
    v12 = 0LL;
    do
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + v12 + 8);
      if ( !v13 )
        break;
      *(_QWORD *)&v8[2 * v10 + 2] = v13;
      *(_DWORD *)(v13 + 48) &= ~0x80u;
      ObfReferenceObject(*(PVOID *)&v8[2 * v10 + 2]);
      v10 = (unsigned int)(v10 + 1);
      ++v11;
      v12 += 8LL;
    }
    while ( v11 < v6 );
  }
  *v8 = v10;
  v3->IoStatus.Information = (unsigned __int64)v8;
  if ( Information )
    ExFreePoolWithTag(Information, 0);
  LOBYTE(v9) = 4;
  LODWORD(v17) = v18;
  WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v9, 2, 53, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids, v17);
  v3->IoStatus.Status = 0;
  return UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v3);
}
