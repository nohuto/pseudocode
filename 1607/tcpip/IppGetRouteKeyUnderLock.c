/*
 * XREFs of IppGetRouteKeyUnderLock @ 0x1C00A50E8
 * Callers:
 *     IppFillSortingElement @ 0x1C00A4758 (IppFillSortingElement.c)
 *     IppGetRouteKey @ 0x1C00A5044 (IppGetRouteKey.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C015EC14 (IppAddQualifiedRouteAndNextHop.c)
 *     IppLogRouteBlockedEvent @ 0x1C015FF34 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteChangeEvents @ 0x1C0160124 (IppLogRouteChangeEvents.c)
 *     IppLogRouteSelectionEvent @ 0x1C0160678 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetRouteKeyUnderLock(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // r15
  char v6; // al
  unsigned int v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int128 v10; // xmm0
  __int128 *v11; // rax
  __int128 v12; // xmm0
  int v14; // ecx
  int *v15; // rax
  int v16; // ecx
  int *v17; // [rsp+40h] [rbp-20h] BYREF
  int *v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+90h] [rbp+30h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 v22; // [rsp+A8h] [rbp+48h] BYREF

  v4 = *(_QWORD **)(a1 + 48);
  v5 = *(_QWORD *)(*v4 + 40LL);
  v6 = *(_BYTE *)(a1 + 28);
  if ( v6 >= 0 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    v7 = 0;
    if ( (v6 & 1) != 0 || (v8 = *(_QWORD *)(a1 + 136)) == 0 )
      v9 = v4[2];
    else
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL);
    PtGetKey(a1, &v19, &v22);
    (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v5 + 192))(
      v19,
      v22,
      &v17,
      &v20,
      &v18,
      &v21);
    if ( (int *)v5 == &Ipv4Global )
    {
      v14 = *v17;
      *(_BYTE *)(a2 + 8) = v20;
      v15 = v18;
      *(_DWORD *)(a2 + 4) = v14;
      v16 = *v15;
      *(_BYTE *)(a2 + 16) = v21;
      *(_DWORD *)(a2 + 12) = v16;
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *(_QWORD *)(a2 + 32) = v9;
      *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 152);
    }
    else
    {
      v10 = *(_OWORD *)v17;
      *(_BYTE *)(a2 + 20) = v20;
      v11 = (__int128 *)v18;
      *(_OWORD *)(a2 + 4) = v10;
      v12 = *v11;
      *(_BYTE *)(a2 + 38) = v21;
      *(_OWORD *)(a2 + 22) = v12;
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *(_QWORD *)(a2 + 48) = v9;
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(a1 + 152);
    }
  }
  return v7;
}
