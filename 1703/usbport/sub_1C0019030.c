/*
 * XREFs of sub_1C0019030 @ 0x1C0019030
 * Callers:
 *     sub_1C0018DDC @ 0x1C0018DDC (sub_1C0018DDC.c)
 * Callees:
 *     sub_1C0019360 @ 0x1C0019360 (sub_1C0019360.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0019030(__int64 a1, ULONG_PTR a2, _DWORD *a3, unsigned int *a4)
{
  int v4; // esi
  _DWORD *v5; // rbp
  ULONG_PTR v7; // rbx
  KIRQL v8; // cl
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned int v11; // r14d
  unsigned int *v12; // rdi
  KSPIN_LOCK *v13; // rax
  unsigned int v14; // edi
  int v15; // esi
  KIRQL v16; // bp
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v22; // [rsp+30h] [rbp-48h]
  int v23[3]; // [rsp+34h] [rbp-44h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+10h] BYREF
  _DWORD *v25; // [rsp+90h] [rbp+18h]
  unsigned int *v26; // [rsp+98h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v4 = 1;
  v22 = 1;
  v5 = a3;
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 2336));
  if ( (*(_DWORD *)(v7 + 1332) & 2) != 0 || (*(_DWORD *)(v7 + 1328) & 0x10) != 0 || (*(_DWORD *)(v7 + 1676) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2336), v8);
    return 1LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2336), v8);
  v9 = sub_1C0019360(a1);
  v10 = v9;
  if ( !v9 )
    return 1LL;
  v11 = (*(unsigned __int8 *)(*(_QWORD *)(v9 + 1064) + 2LL) >> 3) + 1;
  if ( !v5 )
    return 2;
  v12 = v26;
  if ( *v26 < v11 )
    return 2;
  sub_1C0023700(v5, 0LL, *v26);
  if ( (*(_DWORD *)(v7 + 1332) & 2) != 0 )
    goto LABEL_30;
  if ( *(_BYTE *)(*(_QWORD *)(v10 + 1064) + 2LL) )
  {
    v13 = (KSPIN_LOCK *)(v7 + 4704);
    v14 = 1;
    while ( 1 )
    {
      v15 = 0;
      v16 = KeAcquireSpinLockRaiseToDpc(v13);
      if ( *(_BYTE *)(v7 + 6004) )
      {
        v24 = (unsigned __int16)(v14 - 1) > 0xFu ? 256 : *(_DWORD *)(v7 + 4LL * ((unsigned __int16)v14 - 1) + 6008);
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(*(_QWORD *)(v7 + 1096) + 320LL))(
                *(_QWORD *)(v7 + 1088),
                (unsigned __int16)v14,
                &v24);
        if ( (unsigned __int16)(v14 - 1) <= 0xFu )
          v24 |= *(_DWORD *)(v7 + 4LL * ((unsigned __int16)v14 - 1) + 6008);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4704), v16);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 829124709;
        *(_QWORD *)(v18 + 8) = v24;
        *(_QWORD *)(v18 + 16) = v15;
        *(_QWORD *)(v18 + 24) = v14;
      }
      if ( v15 )
        return 2;
      if ( (v24 & 0x10000) != 0
        || (v24 & 0x20000) != 0
        || (v24 & 0x40000) != 0
        || (v24 & 0x80000) != 0
        || (v24 & 0x100000) != 0 )
      {
        v22 = 0;
        v25[(unsigned __int64)v14 >> 5] |= 1 << (v14 & 0x1F);
      }
      ++v14;
      v13 = (KSPIN_LOCK *)(v7 + 4704);
      if ( v14 - 1 >= *(unsigned __int8 *)(*(_QWORD *)(v10 + 1064) + 2LL) )
      {
        v4 = v22;
        v5 = v25;
        v12 = v26;
        break;
      }
    }
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, int *))(*(_QWORD *)(v7 + 1096) + 328LL))(*(_QWORD *)(v7 + 1088), v23) )
  {
    if ( (v23[0] & 0x10000) != 0 || (v23[0] & 0x20000) != 0 )
    {
      *v5 |= 1u;
      v4 = 0;
    }
    else if ( v4 )
    {
      goto LABEL_30;
    }
    *v12 = v11;
LABEL_30:
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_QWORD *)(v20 + 16) = *v12;
      *(_QWORD *)(v20 + 24) = v4;
      *(_DWORD *)v20 = 845901925;
      *(_QWORD *)(v20 + 8) = v5;
    }
    return (unsigned int)v4;
  }
  return 2;
}
