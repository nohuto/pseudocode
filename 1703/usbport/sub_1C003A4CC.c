/*
 * XREFs of sub_1C003A4CC @ 0x1C003A4CC
 * Callers:
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 * Callees:
 *     sub_1C0002CD4 @ 0x1C0002CD4 (sub_1C0002CD4.c)
 *     sub_1C0008134 @ 0x1C0008134 (sub_1C0008134.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00193D4 @ 0x1C00193D4 (sub_1C00193D4.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0040480 @ 0x1C0040480 (sub_1C0040480.c)
 */

char __fastcall sub_1C003A4CC(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // r8
  unsigned int v8; // r12d
  __int64 v9; // rcx
  char result; // al
  KIRQL v11; // bl
  unsigned int v12; // ebx
  unsigned int v13; // eax
  KIRQL v14; // bl
  unsigned int v15; // ebx
  unsigned int v16; // eax
  KIRQL v17; // bl
  unsigned int v18; // ebx
  unsigned int v19; // eax
  KIRQL v20; // bl
  unsigned int v21; // ebx
  unsigned int v22; // eax
  KIRQL v23; // bl
  unsigned int v24; // ebx
  unsigned int v25; // eax
  KIRQL v26; // bl
  unsigned int v27; // ebx
  unsigned int v28; // eax
  KIRQL v29; // bl
  unsigned int v30; // ebx
  unsigned int v31; // eax
  KIRQL v32; // bl
  unsigned int v33; // ebx
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // [rsp+50h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_DWORD *)v9 = 1884440131;
    *(_QWORD *)(v9 + 16) = *a3;
    *(_QWORD *)(v9 + 24) = a3[1];
  }
  result = sub_1C0040480(a1, *a3);
  if ( !result )
  {
    *(_DWORD *)(a2 + 4) = 5;
    return result;
  }
  result = sub_1C0008134(a1);
  if ( !result )
  {
    *(_DWORD *)(a2 + 4) = 3;
    return result;
  }
  switch ( a3[1] )
  {
    case 1u:
      v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 368LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v32);
      v33 = sub_1C00193D4(v3);
      do
      {
        v34 = sub_1C00193D4(v3);
        if ( v34 < v33 )
        {
          v33 = v34;
          v34 = sub_1C00193D4(v3);
        }
      }
      while ( v34 - v33 < 5 );
      goto LABEL_55;
    case 2u:
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 384LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v29);
      v30 = sub_1C00193D4(v3);
      do
      {
        v31 = sub_1C00193D4(v3);
        if ( v31 < v30 )
        {
          v30 = v31;
          v31 = sub_1C00193D4(v3);
        }
      }
      while ( v31 - v30 < 5 );
      goto LABEL_55;
    case 8u:
      v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 376LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v26);
      v27 = sub_1C00193D4(v3);
      do
      {
        v28 = sub_1C00193D4(v3);
        if ( v28 < v27 )
        {
          v27 = v28;
          v28 = sub_1C00193D4(v3);
        }
      }
      while ( v28 - v27 < 5 );
      goto LABEL_55;
    case 0x10u:
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 400LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v23);
      v24 = sub_1C00193D4(v3);
      do
      {
        v25 = sub_1C00193D4(v3);
        if ( v25 < v24 )
        {
          v24 = v25;
          v25 = sub_1C00193D4(v3);
        }
      }
      while ( v25 - v24 < 5 );
      goto LABEL_55;
    case 0x11u:
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 392LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v20);
      v21 = sub_1C00193D4(v3);
      do
      {
        v22 = sub_1C00193D4(v3);
        if ( v22 < v21 )
        {
          v21 = v22;
          v22 = sub_1C00193D4(v3);
        }
      }
      while ( v22 - v21 < 5 );
      goto LABEL_55;
    case 0x12u:
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 416LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v17);
      v18 = sub_1C00193D4(v3);
      do
      {
        v19 = sub_1C00193D4(v3);
        if ( v19 < v18 )
        {
          v18 = v19;
          v19 = sub_1C00193D4(v3);
        }
      }
      while ( v19 - v18 < 5 );
      goto LABEL_55;
    case 0x13u:
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 424LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v14);
      v15 = sub_1C00193D4(v3);
      do
      {
        v16 = sub_1C00193D4(v3);
        if ( v16 < v15 )
        {
          v15 = v16;
          v16 = sub_1C00193D4(v3);
        }
      }
      while ( v16 - v15 < 5 );
      goto LABEL_55;
    case 0x14u:
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 408LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v11);
      v12 = sub_1C00193D4(v3);
      do
      {
        v13 = sub_1C00193D4(v3);
        if ( v13 < v12 )
        {
          v12 = v13;
          v13 = sub_1C00193D4(v3);
        }
      }
      while ( v13 - v12 < 5 );
LABEL_55:
      sub_1C0002CD4(v3, *a3, &v37);
      result = v37;
      a3[2] = v37;
      goto LABEL_56;
  }
  v8 = 1;
LABEL_56:
  v35 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v35 + 40) )
  {
    result = v8;
    v36 = *(_QWORD *)(v35 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
    *(_DWORD *)v36 = 1045579331;
    *(_QWORD *)(v36 + 8) = 0LL;
    *(_QWORD *)(v36 + 16) = 0LL;
    *(_QWORD *)(v36 + 24) = v8;
  }
  *(_DWORD *)(a2 + 4) = v8;
  return result;
}
