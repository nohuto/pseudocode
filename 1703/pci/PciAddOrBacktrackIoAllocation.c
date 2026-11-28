/*
 * XREFs of PciAddOrBacktrackIoAllocation @ 0x1C004AEC4
 * Callers:
 *     PciIoArbiter_BacktrackAllocation @ 0x1C004B300 (PciIoArbiter_BacktrackAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciAddOrBacktrackIoAllocation(__int64 a1, __int64 a2, void (*a3)(void))
{
  __int128 v3; // xmm1
  __int16 v4; // ax
  __int128 v8; // xmm1
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  _OWORD v15[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+60h] [rbp-10h]

  v3 = *(_OWORD *)(a2 + 16);
  LOBYTE(v4) = *(_BYTE *)(a2 + 72) & 0xC;
  v15[0] = *(_OWORD *)a2;
  v15[1] = v3;
  v8 = *(_OWORD *)(a2 + 48);
  v15[2] = *(_OWORD *)(a2 + 32);
  v15[3] = v8;
  v16 = *(_OWORD *)(a2 + 64);
  if ( (_BYTE)v4 == 12 && *(_QWORD *)a2 < 0xFFFFuLL )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_QWORD *)&v15[0];
    while ( v10 < v9 && v10 < 0xFFFF )
    {
      if ( v9 - v10 < 0xFF )
        *((_QWORD *)&v15[0] + 1) = v9;
      else
        *((_QWORD *)&v15[0] + 1) = v10 + 255;
      LOBYTE(v4) = ((__int64 (__fastcall *)(__int64, _OWORD *))a3)(a1, v15);
      v9 = *(_QWORD *)(a2 + 8);
      v10 = *(_QWORD *)&v15[0] + 1024LL;
      *(_QWORD *)&v15[0] += 1024LL;
    }
  }
  else
  {
    a3();
    v11 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL);
    v4 = *(_WORD *)(v11 + 4);
    if ( (v4 & 0xC) != 0 )
    {
      LOBYTE(v4) = -(v4 & 4);
      if ( (*(_BYTE *)(v11 + 4) & 0x20) == 0 )
        BYTE2(v16) |= 0x10u;
      v12 = (_BYTE)v4 != 0 ? 1024 : 4096;
      while ( 1 )
      {
        v13 = v12 + *(_QWORD *)&v15[0];
        *(_QWORD *)&v15[0] = v13;
        if ( v13 > 0xFFFF )
          break;
        *((_QWORD *)&v15[0] + 1) = v13 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
        LOBYTE(v4) = ((__int64 (__fastcall *)(__int64, _OWORD *))a3)(a1, v15);
      }
    }
  }
  return v4;
}
