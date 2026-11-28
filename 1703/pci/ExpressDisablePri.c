/*
 * XREFs of ExpressDisablePri @ 0x1C0017DAC
 * Callers:
 *     ExpressDisableSvm @ 0x1C0017E90 (ExpressDisableSvm.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     ExpressQueryPri @ 0x1C00180F8 (ExpressQueryPri.c)
 *     ExpressSetPriControl @ 0x1C0018334 (ExpressSetPriControl.c)
 */

__int64 __fastcall ExpressDisablePri(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  ULONG_PTR BugCheckParameter4; // rbx
  int v5; // r14d
  ULONG_PTR v6; // r8
  int v7; // esi
  __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned __int8 v11; // [rsp+30h] [rbp-10h] BYREF
  char v12; // [rsp+31h] [rbp-Fh] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int8 v14; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int8 v15; // [rsp+88h] [rbp+48h] BYREF

  LOBYTE(a3) = 1;
  BugCheckParameter4 = 0LL;
  v5 = ExpressSetPriControl(BugCheckParameter1, 0LL, a3);
  if ( v5 < 0 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  v7 = 0;
  v15 = 0;
  v11 = 0;
  v5 = 0;
  v14 = 0;
  LOBYTE(v13) = 0;
  while ( 1 )
  {
    ExpressQueryPri(
      BugCheckParameter1,
      (unsigned int)&v12,
      (unsigned int)&v11,
      (unsigned int)&v15,
      (__int64)&v13,
      (__int64)&v14);
    if ( (_BYTE)v13 )
      break;
    KeStallExecutionProcessor(0x2710u);
    if ( (unsigned int)++v7 >= 0xA )
    {
      BugCheckParameter4 = 1LL;
      v6 = v11 | (4 * (v15 | (2LL * v14)));
LABEL_7:
      KeBugCheckEx(0x4Cu, BugCheckParameter1, v6, v5, BugCheckParameter4);
    }
  }
  v8 = *(_QWORD *)(BugCheckParameter1 + 8);
  v9 = *(unsigned __int16 *)(BugCheckParameter1 + 206) + 12;
  v13 = 0;
  PciWriteDeviceConfig(v8, (__int64)&v13, v9, 4);
  return 0LL;
}
