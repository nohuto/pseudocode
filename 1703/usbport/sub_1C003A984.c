/*
 * XREFs of sub_1C003A984 @ 0x1C003A984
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

char __fastcall sub_1C003A984(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // r8
  unsigned int v8; // r12d
  __int64 v9; // rcx
  char result; // al
  KIRQL v11; // bl
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // edi
  KIRQL v15; // bl
  unsigned int v16; // ebx
  unsigned int v17; // eax
  KIRQL v18; // bl
  KIRQL v19; // bl
  unsigned int v20; // ebx
  unsigned int v21; // eax
  KIRQL v22; // bl
  unsigned int v23; // ebx
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 1181766227;
    *(_QWORD *)(v9 + 8) = 0LL;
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
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 352LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v22);
      v23 = sub_1C00193D4(v3);
      do
      {
        v24 = sub_1C00193D4(v3);
        if ( v24 < v23 )
        {
          v23 = v24;
          v24 = sub_1C00193D4(v3);
        }
      }
      while ( v24 - v23 < 5 );
      goto LABEL_34;
    case 2u:
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 360LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v19);
      v20 = sub_1C00193D4(v3);
      do
      {
        v21 = sub_1C00193D4(v3);
        if ( v21 < v20 )
        {
          v20 = v21;
          v21 = sub_1C00193D4(v3);
        }
      }
      while ( v21 - v20 < 5 );
      goto LABEL_34;
    case 4u:
      v14 = 0;
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 336LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v15);
      do
      {
        v16 = sub_1C00193D4(v3);
        do
        {
          v17 = sub_1C00193D4(v3);
          if ( v17 < v16 )
          {
            v16 = v17;
            v17 = sub_1C00193D4(v3);
          }
        }
        while ( v17 - v16 < 5 );
        sub_1C0002CD4(v3, *a3, &v27);
        ++v14;
      }
      while ( (v27 & 0x100000) == 0 && v14 < 5 );
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 408LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v18);
      goto LABEL_35;
    case 8u:
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 344LL))(*(_QWORD *)(v3 + 1088), *a3);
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
LABEL_34:
      sub_1C0002CD4(v3, *a3, &v27);
LABEL_35:
      result = v27;
      a3[2] = v27;
      goto LABEL_36;
  }
  v8 = 1;
LABEL_36:
  v25 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v25 + 40) )
  {
    result = v8;
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1047548499;
    *(_QWORD *)(v26 + 8) = 0LL;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = v8;
  }
  *(_DWORD *)(a2 + 4) = v8;
  return result;
}
