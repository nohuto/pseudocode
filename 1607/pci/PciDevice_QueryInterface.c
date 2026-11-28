/*
 * XREFs of PciDevice_QueryInterface @ 0x1C00319C0
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0006270 (PciDispatchPnpPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00090C0 (memmove.c)
 */

__int64 __fastcall PciDevice_QueryInterface(__int64 a1, __int64 a2, __int64 a3)
{
  GUID ***v3; // rbx
  _QWORD *v5; // r15
  _DWORD *v6; // r13
  unsigned __int16 v7; // bp
  unsigned __int16 v8; // r12
  _QWORD *v9; // r14
  __int64 v10; // r9
  GUID **v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 (__fastcall *v16)(int, int, int, int, __int64); // rax
  int v17; // esi
  unsigned __int16 v18; // si
  void (__fastcall *v19)(_QWORD, __int64); // rax
  void (__fastcall *v20)(_QWORD); // rax
  __int16 v21; // ax
  int v22; // [rsp+28h] [rbp-90h]
  int Src; // [rsp+40h] [rbp-78h] BYREF
  __int64 v24; // [rsp+48h] [rbp-70h]
  __int64 (__fastcall *(__fastcall *v25)(__int64))(_QWORD); // [rsp+50h] [rbp-68h]
  __int64 (__fastcall *(__fastcall *v26)(__int64))(_QWORD); // [rsp+58h] [rbp-60h]
  char (__fastcall *v27)(__int64, __int64); // [rsp+60h] [rbp-58h]
  __int64 (__fastcall *v28)(); // [rsp+68h] [rbp-50h]
  __int64 (__fastcall *v29)(); // [rsp+70h] [rbp-48h]
  __int64 (__fastcall *v30)(); // [rsp+78h] [rbp-40h]
  __int64 (__fastcall *(__fastcall *v31)(__int64, _DWORD *))(_QWORD); // [rsp+80h] [rbp-38h]
  __int64 v32; // [rsp+C0h] [rbp+8h]

  v3 = PciInterfaces;
  v5 = *(_QWORD **)(a2 + 24);
  v6 = *(_DWORD **)(a2 + 32);
  v7 = *(_WORD *)(a2 + 18);
  v8 = *(_WORD *)(a2 + 16);
  v9 = *(_QWORD **)(a2 + 8);
  if ( !PciInterfaces[0] )
    return 3221225659LL;
  v10 = *(int *)(a1 + 48);
  v32 = v10;
  while ( 1 )
  {
    v11 = *v3;
    if ( !a3 || *(_DWORD *)a3 != 1147757392 )
      break;
    if ( (*((_BYTE *)v11 + 14) & 1) != 0 )
      goto LABEL_6;
LABEL_9:
    if ( !*++v3 )
      return 3221225659LL;
  }
  v21 = *((_WORD *)v11 + 7);
  if ( (v21 & 2) == 0 || (v21 & 4) != 0 && *(_QWORD *)(a3 + 96) )
    goto LABEL_9;
LABEL_6:
  v12 = (__int64)*v11;
  v13 = *(_QWORD *)&(*v11)->Data1;
  v14 = *v9 - v13;
  if ( *v9 == v13 )
    v14 = v9[1] - *(_QWORD *)(v12 + 8);
  if ( v14 || v7 < *((_WORD *)v11 + 5) || v7 > *((_WORD *)v11 + 6) || v8 < *((_WORD *)v11 + 4) )
    goto LABEL_9;
  v16 = (__int64 (__fastcall *)(int, int, int, int, __int64))v11[3];
  LOBYTE(v14) = v10 == 0;
  if ( v16 == PciBusInterface_Constructor )
  {
    if ( v8 < 0x40u )
    {
      v17 = -1073741823;
    }
    else
    {
      *(_DWORD *)v5 = 65600;
      v5[1] = a3;
      if ( v6 )
        *v6 = *(_DWORD *)(a3 + 24);
      v17 = 0;
      v5[2] = PciBusInterface_Reference;
      v5[3] = PciVirtualization_Dereference;
      v5[4] = &PciBusInterface_TranslateBusAddress;
      v5[5] = PciBusInterface_GetDmaAdapter;
      v5[7] = PciBusInterface_GetBusData;
      v5[6] = PciBusInterface_SetBusData;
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
    v12 = 72LL;
    Src = 72;
    v18 = v8;
    if ( v8 >= 0x30u )
    {
      if ( v8 > 0x48u )
        v18 = 72;
      if ( !v10 )
      {
        v19 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 1368);
        if ( v19 )
          v19(*(_QWORD *)(a3 + 1352), v14);
        memmove((void *)(a3 + 1344), v5, v18);
        v20 = *(void (__fastcall **)(_QWORD))(a3 + 1360);
        if ( v20 )
          v20(*(_QWORD *)(a3 + 1352));
      }
      HIWORD(Src) = v7;
      v24 = a3;
      memmove(v5, &Src, v18);
      v17 = 0;
      goto LABEL_18;
    }
    v17 = -1073741823;
  }
  else
  {
    if ( v16 != PciLocationInterface_Constructor )
    {
      LOBYTE(v22) = v10 == 0;
      v17 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, _QWORD, _QWORD *, int))v16)(a3, v6, v7, v8, v5, v22);
LABEL_18:
      v10 = v32;
      goto LABEL_19;
    }
    if ( v8 < 0x28u )
    {
      v17 = -1073741823;
    }
    else
    {
      *(_DWORD *)v5 = 65576;
      v5[2] = PciLocationInterface_Reference;
      v17 = 0;
      v5[1] = a3;
      v5[3] = PciLocationInterface_Dereference;
      v5[4] = PciLocationInterface_GetLocationStrings;
    }
  }
LABEL_19:
  if ( v17 < 0 )
    goto LABEL_9;
  ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))v5[2])(v5[1], v14, v12, v10);
  return (unsigned int)v17;
}
