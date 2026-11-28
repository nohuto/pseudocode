/*
 * XREFs of PciDevice_QueryInterface @ 0x1C0038830
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0002BB0 (PciDispatchPnpPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 */

__int64 __fastcall PciDevice_QueryInterface(__int64 a1, __int64 a2, __int64 a3)
{
  GUID ***v3; // rbx
  _DWORD *v4; // r10
  int v6; // r13d
  _QWORD *v7; // r15
  unsigned __int16 v8; // bp
  unsigned __int16 v9; // r12
  _QWORD *v10; // r14
  GUID **v11; // rcx
  GUID *v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 (__fastcall *v16)(int, int, int, int, __int64); // rax
  int v17; // esi
  unsigned __int16 v18; // si
  void (__fastcall *v19)(_QWORD, __int64, GUID *, _QWORD); // rax
  void (__fastcall *v20)(_QWORD); // rax
  __int16 v21; // ax
  int v22; // [rsp+28h] [rbp-90h]
  int Src; // [rsp+40h] [rbp-78h] BYREF
  __int64 v24; // [rsp+48h] [rbp-70h]
  __int64 (__fastcall *(__fastcall *v25)(__int64))(_QWORD); // [rsp+50h] [rbp-68h]
  __int64 (__fastcall *(__fastcall *v26)(__int64))(_QWORD); // [rsp+58h] [rbp-60h]
  char (__fastcall *v27)(__int64, __int64, int, int); // [rsp+60h] [rbp-58h]
  __int64 (__fastcall *v28)(); // [rsp+68h] [rbp-50h]
  __int64 (__fastcall *v29)(); // [rsp+70h] [rbp-48h]
  __int64 (__fastcall *v30)(__int64, _BYTE *); // [rsp+78h] [rbp-40h]
  __int64 (__fastcall *(__fastcall *v31)(__int64, _DWORD *))(_QWORD); // [rsp+80h] [rbp-38h]
  _DWORD *v32; // [rsp+C0h] [rbp+8h]

  v3 = PciInterfaces;
  v4 = *(_DWORD **)(a2 + 32);
  v6 = *(_DWORD *)(a1 + 48);
  v7 = *(_QWORD **)(a2 + 24);
  v8 = *(_WORD *)(a2 + 18);
  v9 = *(_WORD *)(a2 + 16);
  v10 = *(_QWORD **)(a2 + 8);
  v32 = v4;
  if ( !PciInterfaces[0] )
    return 3221225659LL;
  while ( 1 )
  {
    v11 = *v3;
    if ( !a3 || *(_DWORD *)a3 != 1147757392 )
      break;
    if ( (*((_BYTE *)v11 + 14) & 1) != 0 )
      goto LABEL_5;
LABEL_8:
    if ( !*++v3 )
      return 3221225659LL;
  }
  v21 = *((_WORD *)v11 + 7);
  if ( (v21 & 2) == 0 || (v21 & 4) != 0 && *(_QWORD *)(a3 + 96) )
    goto LABEL_8;
LABEL_5:
  v12 = *v11;
  v13 = *(_QWORD *)&(*v11)->Data1;
  v14 = *v10 - v13;
  if ( *v10 == v13 )
    v14 = v10[1] - *(_QWORD *)v12->Data4;
  if ( v14 || v8 < *((_WORD *)v11 + 5) || v8 > *((_WORD *)v11 + 6) || v9 < *((_WORD *)v11 + 4) )
    goto LABEL_8;
  v16 = (__int64 (__fastcall *)(int, int, int, int, __int64))v11[3];
  LOBYTE(v14) = v6 == 0;
  if ( v16 == PciBusInterface_Constructor )
  {
    if ( v9 < 0x40u )
    {
      v17 = -1073741823;
    }
    else
    {
      *(_DWORD *)v7 = 65600;
      v7[1] = a3;
      if ( v4 )
        *v4 = *(_DWORD *)(a3 + 24);
      v17 = 0;
      v7[2] = PciBusInterface_Reference;
      v7[3] = PciVirtualization_Dereference;
      v7[4] = &PciBusInterface_TranslateBusAddress;
      v7[5] = PciBusInterface_GetDmaAdapter;
      v7[7] = PciBusInterface_GetBusData;
      v7[6] = PciBusInterface_SetBusData;
    }
  }
  else if ( (char *)v16 == (char *)PciD3ColdSupportInterface_Constructor )
  {
    v24 = 0LL;
    v25 = PciD3ColdSupportInterface_Reference;
    v26 = PciD3ColdSupportInterface_Dereference;
    v27 = PciD3ColdSupportInterface_SetD3ColdSupport;
    v28 = PciD3ColdSupportInterface_GetIdleWakeInfo;
    v29 = PciD3ColdSupportInterface_GetD3ColdCapability;
    v30 = PciD3ColdSupportInterface_GetD3ColdBusDriverSupport;
    v31 = PciD3ColdSupportInterface_GetLastTransitionStatus;
    v14 = 72LL;
    Src = 72;
    v18 = v9;
    if ( v9 >= 0x30u )
    {
      if ( v9 > 0x48u )
        v18 = 72;
      if ( !v6 )
      {
        v19 = *(void (__fastcall **)(_QWORD, __int64, GUID *, _QWORD))(a3 + 1368);
        if ( v19 )
          v19(*(_QWORD *)(a3 + 1352), 72LL, v12, 0LL);
        memmove((void *)(a3 + 1344), v7, v18);
        v20 = *(void (__fastcall **)(_QWORD))(a3 + 1360);
        if ( v20 )
          v20(*(_QWORD *)(a3 + 1352));
      }
      HIWORD(Src) = v8;
      v24 = a3;
      memmove(v7, &Src, v18);
      v17 = 0;
      goto LABEL_17;
    }
    v17 = -1073741823;
  }
  else
  {
    if ( v16 != PciLocationInterface_Constructor )
    {
      LOBYTE(v22) = v6 == 0;
      v17 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, _QWORD, _QWORD *, int))v16)(a3, v4, v8, v9, v7, v22);
LABEL_17:
      v4 = v32;
      goto LABEL_18;
    }
    if ( v9 < 0x28u )
    {
      v17 = -1073741823;
    }
    else
    {
      *(_DWORD *)v7 = 65576;
      v7[2] = PciLocationInterface_Reference;
      v17 = 0;
      v7[1] = a3;
      v7[3] = PciLocationInterface_Dereference;
      v7[4] = PciLocationInterface_GetLocationStrings;
    }
  }
LABEL_18:
  if ( v17 < 0 )
    goto LABEL_8;
  ((void (__fastcall *)(_QWORD, __int64, GUID *, _QWORD))v7[2])(v7[1], v14, v12, 0LL);
  return (unsigned int)v17;
}
