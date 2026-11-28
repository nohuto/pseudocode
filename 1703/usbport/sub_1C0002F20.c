/*
 * XREFs of sub_1C0002F20 @ 0x1C0002F20
 * Callers:
 *     sub_1C0002D8C @ 0x1C0002D8C (sub_1C0002D8C.c)
 * Callees:
 *     sub_1C0002CD4 @ 0x1C0002CD4 (sub_1C0002CD4.c)
 *     sub_1C00038E4 @ 0x1C00038E4 (sub_1C00038E4.c)
 *     sub_1C000396C @ 0x1C000396C (sub_1C000396C.c)
 *     sub_1C0008D4C @ 0x1C0008D4C (sub_1C0008D4C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0002F20(__int64 a1, _IRP *a2)
{
  ULONG_PTR v2; // r14
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // esi
  unsigned __int16 v11; // bx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  ULONG_PTR v15; // rbx
  int v16; // ecx
  ULONG_PTR v17; // rax
  __int64 v18; // rdx
  KIRQL v19; // di
  KIRQL v20; // al
  __int64 v21; // rax
  __int64 v22; // rax
  int v24; // [rsp+40h] [rbp-30h] BYREF
  int v25; // [rsp+44h] [rbp-2Ch] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v27[4]; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *((_QWORD *)a2 + 23);
  sub_1C0014520(v2);
  v6 = *(_DWORD *)(v4 + 24);
  if ( v6 )
  {
    if ( (unsigned int)(v6 - 2) <= 2 )
    {
      v7 = sub_1C001CA8C(a1, 15LL);
      v8 = *(_QWORD *)(v2 + 1096);
      if ( *(_DWORD *)(v8 + 56) == 3 && *(_QWORD *)(v2 + 6088) )
      {
        v9 = *(_QWORD *)(v2 + 1088);
        v24 = 2;
        (*(void (__fastcall **)(__int64, unsigned int *))(v8 + 304))(v9, v27);
        v10 = v27[0];
        v11 = 1;
        if ( v27[0] )
        {
          while ( 1 )
          {
            sub_1C0002CD4(v2, v11, &v25);
            if ( (v25 & 1) != 0 )
              break;
            if ( ++v11 > v10 )
              goto LABEL_8;
          }
          v24 = 1;
        }
LABEL_8:
        v12 = PoFxPowerControl(*(_QWORD *)(v2 + 6088), &unk_1C0043610, &v24, 4LL, 0LL, 0LL, 0LL);
        if ( v12 < 0 )
        {
          v13 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v13 + 40) )
          {
            v14 = *(_QWORD *)(v13 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
            *(_QWORD *)(v14 + 8) = 0LL;
            *(_QWORD *)(v14 + 16) = 0LL;
            *(_DWORD *)v14 = 1213364294;
            *(_QWORD *)(v14 + 24) = v12;
          }
        }
      }
      if ( v7 )
      {
        v15 = *(_QWORD *)(v7 + 64);
        sub_1C0014520(v15);
        v16 = *(_DWORD *)(v15 + 440);
        if ( !*(_BYTE *)(v15 + 1116) )
        {
          if ( (*(_DWORD *)(v2 + 1676) & 0x100) != 0 )
            v16 = 4;
          if ( v16 >= 0 && (v16 == 4 || v16 <= 1) )
            sub_1C000396C(a1);
        }
        sub_1C001C9EC(a1, v7, 15LL);
      }
      else
      {
        sub_1C000396C(a1);
      }
      v17 = v2 + 992;
      v18 = 2LL;
      do
      {
        if ( *(_QWORD *)v17 )
          *(_BYTE *)(*(_QWORD *)v17 + 88LL) = 1;
        v17 += 8LL;
        --v18;
      }
      while ( v18 );
      sub_1C0008D4C(a1, 0LL);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2336));
      *(_DWORD *)(v2 + 1332) |= 2u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2336), v20);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v19);
      sub_1C00038E4(a1);
      if ( (*(_DWORD *)(v2 + 1328) & 1) != 0 )
      {
        v26[0] = 0LL;
        v26[1] = *(_QWORD *)(v2 + 1888);
        LODWORD(v26[0]) = 1;
        IoReportInterruptInactive(v26);
      }
      if ( !KeGetCurrentIrql() )
        KeFlushQueuedDpcs();
    }
  }
  else
  {
    sub_1C000396C(a1);
  }
  *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  v21 = *((_QWORD *)a2 + 23);
  *(_OWORD *)(v21 - 72) = *(_OWORD *)v21;
  *(_OWORD *)(v21 - 56) = *(_OWORD *)(v21 + 16);
  *(_OWORD *)(v21 - 40) = *(_OWORD *)(v21 + 32);
  *(_QWORD *)(v21 - 24) = *(_QWORD *)(v21 + 48);
  *(_BYTE *)(v21 - 69) = 0;
  v22 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v22 - 8) = 0LL;
  *(_QWORD *)(v22 - 16) = &sub_1C0006610;
  *(_BYTE *)(v22 - 69) = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), a2);
  return 259LL;
}
