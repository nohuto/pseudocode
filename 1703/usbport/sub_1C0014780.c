/*
 * XREFs of sub_1C0014780 @ 0x1C0014780
 * Callers:
 *     sub_1C0013F50 @ 0x1C0013F50 (sub_1C0013F50.c)
 * Callees:
 *     sub_1C001A42C @ 0x1C001A42C (sub_1C001A42C.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0014780(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // rbx
  unsigned int v4; // esi
  ULONG_PTR v8; // rdi
  KIRQL v9; // dl
  __int64 v10; // rax
  KSPIN_LOCK *v11; // r12
  unsigned __int16 v12; // bp
  KIRQL v13; // al
  __int64 v14; // rdx
  KIRQL v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  int v18; // ebx
  int v20; // eax
  KSPIN_LOCK *v21; // rcx
  KIRQL v22; // [rsp+70h] [rbp+8h]
  __int64 (__fastcall **v23)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v8 = 0LL;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1048));
  v10 = *(_QWORD *)(v3 + 1040);
  if ( v10 )
  {
    v8 = *(_QWORD *)(v10 + 64);
    if ( *(_DWORD *)v8 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F445052uLL, 0LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 1048), v9);
  v11 = (KSPIN_LOCK *)(v3 + 4704);
  v12 = *(_WORD *)(a2 + 4);
  v23 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 56LL);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
  v14 = *(_QWORD *)(a1 + 64);
  v15 = v13;
  v22 = v13;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1296257906;
    *(_QWORD *)(v16 + 8) = a2;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  if ( !v12 || v12 > *(unsigned __int8 *)(*(_QWORD *)(v8 + 1064) + 2LL) )
    goto LABEL_38;
  if ( *(_BYTE *)(v3 + 6004) )
  {
    if ( v12 <= 0x10u )
    {
      switch ( a3 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 9:
        case 10:
        case 11:
          goto LABEL_20;
        case 8:
LABEL_15:
          *(_DWORD *)(v3 + 4LL * (v12 - 1) + 6008) &= ~0x10000u;
LABEL_16:
          v17 = v23[43](*(_QWORD *)(v3 + 1088), v12, v13);
          goto LABEL_18;
        default:
          goto LABEL_38;
      }
    }
    goto LABEL_20;
  }
  if ( a3 == 1 )
  {
    if ( (*(_DWORD *)(v3 + 1320) & 0x10) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v13);
      v20 = sub_1C001A42C(a1, v12);
      v21 = (KSPIN_LOCK *)(v3 + 4704);
      v18 = v20;
      v15 = KeAcquireSpinLockRaiseToDpc(v21);
      goto LABEL_19;
    }
    v17 = v23[36](*(_QWORD *)(v3 + 1088), v12, v13);
  }
  else if ( a3 == 3 )
  {
    v17 = v23[38](*(_QWORD *)(v3 + 1088), v12, v13);
  }
  else if ( a3 )
  {
    if ( a3 != 9 )
    {
      switch ( a3 )
      {
        case 2:
          v17 = v23[37](*(_QWORD *)(v3 + 1088), v12, v13);
          goto LABEL_18;
        case 4:
          v17 = v23[39](*(_QWORD *)(v3 + 1088), v12, v13);
          goto LABEL_18;
        case 5:
          v17 = v23[40](*(_QWORD *)(v3 + 1088), v12, v13);
          goto LABEL_18;
        case 6:
          v17 = v23[41](*(_QWORD *)(v3 + 1088), v12, v13);
          goto LABEL_18;
        case 7:
          v17 = v23[42](*(_QWORD *)(v3 + 1088), v12, v13);
          goto LABEL_18;
        case 8:
          if ( v12 <= 0x10u )
            goto LABEL_15;
          goto LABEL_16;
        case 10:
          v17 = v23[45](*(_QWORD *)(v3 + 1088), v12, v13);
          goto LABEL_18;
        case 11:
          v17 = v23[46](*(_QWORD *)(v3 + 1088), v12, v13);
          goto LABEL_18;
        default:
          goto LABEL_38;
      }
    }
    v17 = v23[44](*(_QWORD *)(v3 + 1088), v12, v13);
  }
  else
  {
    v17 = v23[35](*(_QWORD *)(v3 + 1088), v12, v13);
  }
LABEL_18:
  v15 = v22;
  v18 = v17;
LABEL_19:
  if ( v18 )
  {
    v4 = 1;
    if ( v18 != 1 )
LABEL_38:
      v4 = 2;
  }
LABEL_20:
  KeReleaseSpinLock(v11, v15);
  return v4;
}
