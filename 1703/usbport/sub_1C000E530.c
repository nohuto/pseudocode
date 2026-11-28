/*
 * XREFs of sub_1C000E530 @ 0x1C000E530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00060F4 @ 0x1C00060F4 (sub_1C00060F4.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

char __fastcall sub_1C000E530(__int64 a1, ULONG_PTR a2)
{
  unsigned __int16 v2; // si
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  KIRQL v7; // al
  ULONG_PTR v8; // r14
  KIRQL v9; // r15
  KIRQL v10; // al
  KIRQL v11; // r12
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // r8d
  const wchar_t *v24; // rdx
  const wchar_t *v25; // r9
  int v26; // edx
  __int16 v27; // cx
  __int64 v29; // [rsp+30h] [rbp-48h] BYREF
  __int64 v30; // [rsp+38h] [rbp-40h]
  __int64 v31; // [rsp+40h] [rbp-38h]

  v2 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v29 = sub_1C003DDEC();
    v30 = 0LL;
    v31 = 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v4 = *(_QWORD *)(a2 + 216);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 809657464;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = v4;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = KfRaiseIrql(2u);
  v8 = *(_QWORD *)(v4 + 64);
  v9 = v7;
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4608));
  *(_DWORD *)(v8 + 4616) = 1;
  v11 = v10;
  *(_DWORD *)(a2 + 296) = 1;
  v12 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 846685304;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = v4;
    *(_QWORD *)(v13 + 24) = *(int *)(a2 + 316);
  }
  v14 = *(_DWORD *)(a2 + 316);
  v15 = *(_QWORD *)(v4 + 64);
  if ( v14 == 2 )
  {
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 880239736;
      *(_QWORD *)(v16 + 8) = a2;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
    }
    v17 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 812929912;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = 8LL;
      *(_QWORD *)(v18 + 24) = 3LL;
    }
    v19 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
    *(_DWORD *)(a2 + 320) = v19;
    v19 *= 2LL;
    *(_DWORD *)(a2 + 8 * v19 + 324) = 8;
    *(_DWORD *)(a2 + 8 * v19 + 328) = *(_DWORD *)(a2 + 316);
    *(_DWORD *)(a2 + 8 * v19 + 332) = 3;
    *(_DWORD *)(a2 + 316) = 3;
    *(_QWORD *)(a2 + 208) = KeGetCurrentThread();
    (*(void (__fastcall **)(__int64, ULONG_PTR, _QWORD))(a2 + 304))(v4, a2, v11);
  }
  else
  {
    if ( v14 == 6 )
    {
      if ( *(_QWORD *)(v15 + 40) )
      {
        v22 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v22 = 913794168;
        *(_QWORD *)(v22 + 8) = a2;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = 0LL;
      }
      sub_1C00060F4(v4, a2, 8, 7);
    }
    else if ( *(_QWORD *)(v15 + 40) )
    {
      v21 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v21 = 947348600;
      *(_QWORD *)(v21 + 8) = a2;
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = *(int *)(a2 + 316);
    }
    *(_DWORD *)(a2 + 296) = 0;
    sub_1C0017330(v4, v11);
  }
  KeLowerIrql(v9);
  LOBYTE(v20) = dword_1C004A6A8;
  if ( dword_1C004A6A8 )
  {
    LOBYTE(v20) = EtwEventEnabled(RegHandle, &stru_1C0043C58);
    if ( (_BYTE)v20 )
    {
      if ( v29 )
      {
        v30 = sub_1C003DDEC();
        v24 = L"HCINTDPC";
        v31 = v30 - v29;
        LODWORD(v25) = 0;
        v20 = 0x7FFFLL;
        do
        {
          if ( !*v24 )
            break;
          ++v24;
          --v20;
        }
        while ( v20 );
        v26 = -1073741811;
        if ( v20 )
        {
          v26 = 0;
          v27 = 0x7FFF - v20;
        }
        else
        {
          v27 = 0;
        }
        if ( v20 )
        {
          v2 = 2 * v27;
          v25 = L"HCINTDPC";
        }
        if ( v26 >= 0 )
          LOBYTE(v20) = sub_1C003D6F4(v4, (unsigned int)&v29, v23, (_DWORD)v25, v2);
      }
    }
  }
  return v20;
}
