/*
 * XREFs of PciSetPowerStateRaw @ 0x1C0007770
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007D30 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciWriteConfigRaw @ 0x1C001407C (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciSetPowerStateRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r12
  unsigned int v6; // esi
  ULONG_PTR v7; // rbx
  ULONG_PTR v9; // r15
  unsigned int (__fastcall *v11)(__int64, _QWORD, _QWORD, _DWORD **, int, int); // rax
  __int64 v12; // rcx
  unsigned int v13; // edi
  unsigned int v14; // esi
  __int16 v15; // ax
  int v17; // eax
  int v18; // r12d
  _BYTE v19[4]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v20[2]; // [rsp+44h] [rbp-1Ch] BYREF
  char v21; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 v22; // [rsp+49h] [rbp-17h]
  _DWORD BugCheckParameter3[5]; // [rsp+4Ch] [rbp-14h] BYREF
  char v24; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  v6 = 0;
  v7 = a3;
  v9 = a2;
  if ( a5 )
    *a5 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v24,
         11,
         1) != 1 )
    KeBugCheckEx(0xC0u, v9, v7, 0xBuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         (unsigned int)v9,
         (unsigned int)v7,
         v19,
         10,
         1) != 1 )
    KeBugCheckEx(0xC0u, v9, v7, 0xAuLL, 1uLL);
  if ( v24 == 6 && !v19[0] )
    return 3221225488LL;
  v11 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD **, int, int))(a1 + 32);
  v12 = *(_QWORD *)(a1 + 8);
  BugCheckParameter3[0] = 0;
  LOBYTE(a5) = 0;
  if ( v11(v12, (unsigned int)v9, (unsigned int)v7, &a5, 14, 1) != 1 )
    KeBugCheckEx(0xC0u, v9, v7, 0xEuLL, 1uLL);
  switch ( (unsigned __int8)a5 & 0x7F )
  {
    case 0:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v9,
             (unsigned int)v7,
             BugCheckParameter3,
             52,
             1) != 1 )
        KeBugCheckEx(0xC0u, v9, v7, 0x34uLL, 1uLL);
LABEL_9:
      v6 = 64;
      break;
    case 1:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v9,
             (unsigned int)v7,
             BugCheckParameter3,
             52,
             1) != 1 )
        KeBugCheckEx(0xC0u, v9, v7, 0x34uLL, 1uLL);
      goto LABEL_9;
    case 2:
      PciReadConfigRaw(a1, (unsigned int)v9, (unsigned int)v7, BugCheckParameter3, 20, 1);
      v6 = 72;
      break;
  }
  v13 = BugCheckParameter3[0];
  if ( !BugCheckParameter3[0] )
    return 3221225488LL;
  while ( 1 )
  {
    if ( v13 < v6 || v13 > 0xFE || (v13 & 3) != 0 )
      return 3221225488LL;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, unsigned int, int))(a1 + 32))(
           *(_QWORD *)(a1 + 8),
           (unsigned int)v9,
           (unsigned int)v7,
           &v21,
           v13,
           2) != 2 )
      KeBugCheckEx(0xC0u, v9, v7, v13, 1uLL);
    if ( v21 == 1 )
      break;
    v13 = v22;
    BugCheckParameter3[0] = v22;
    if ( !v22 )
      return 3221225488LL;
  }
  if ( !BugCheckParameter3[0] )
    return 3221225488LL;
  v14 = BugCheckParameter3[0] + 4;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         (unsigned int)v9,
         (unsigned int)v7,
         v20,
         BugCheckParameter3[0] + 4,
         2) != 2 )
    KeBugCheckEx(0xC0u, v9, v7, v14, 1uLL);
  v15 = v20[0];
  if ( v5 )
    *v5 = (v20[0] & 3) + 1;
  if ( (v15 & 3) == a4 - 1 )
    return 0LL;
  if ( !KeGetCurrentIrql() )
  {
    v20[0] = ((unsigned __int8)v15 ^ (unsigned __int8)(a4 - 1)) & 3 ^ v15;
    PciWriteConfigRaw(a1, (unsigned int)v9, (unsigned int)v7, v20, v14, 2);
    if ( a4 != 4 )
    {
      v17 = 10000;
      v18 = 100;
      while ( 1 )
      {
        *(_QWORD *)&BugCheckParameter3[1] = (unsigned int)(-10 * v17);
        *(_QWORD *)&BugCheckParameter3[1] -= KeQueryTimeIncrement() - 1;
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&BugCheckParameter3[1]);
        PciReadConfigRaw(a1, (unsigned int)v9, (unsigned int)v7, v20, v14, 2);
        if ( (v20[0] & 3) == a4 - 1 )
          break;
        v17 = 1000;
        if ( !--v18 )
          return 3221225488LL;
      }
    }
    return 0LL;
  }
  return 3221225688LL;
}
