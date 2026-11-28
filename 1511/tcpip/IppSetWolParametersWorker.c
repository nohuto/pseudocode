/*
 * XREFs of IppSetWolParametersWorker @ 0x1C00A9370
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppAddWolForAddress @ 0x1C00828F0 (IppAddWolForAddress.c)
 *     IppGetNextAddress @ 0x1C00A2F04 (IppGetNextAddress.c)
 *     IppUpdateWolForAddress @ 0x1C00A932C (IppUpdateWolForAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A9514 (IppUpdateWolForAllAddresses.c)
 *     IppRemoveWolForAddress @ 0x1C00A95D8 (IppRemoveWolForAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rdi
  size_t v8; // r15
  int v9; // ebx
  __int64 v10; // rax
  char *v11; // rbx
  _BYTE *i; // rdx
  char v13; // r8
  volatile signed __int32 *v14; // rbx
  int v15; // edi
  __int64 v16; // rax
  char *v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v19[6]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-20h] BYREF

  v2 = P[2];
  v4 = *(_QWORD *)(v2 + 8);
  if ( v4 )
  {
    v5 = *(_BYTE *)(v2 + 16);
    if ( (v5 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      v4 = *(_QWORD *)(v2 + 8);
      v13 = 1;
    }
    else
    {
      if ( (v5 & 8) == 0 )
      {
        if ( (v5 & 0x10) != 0 )
        {
          IppRemoveWolForAddress(v4, 0LL);
          IppUpdateWolForAllAddresses(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 8LL), v2);
        }
        else if ( (v5 & 0x40) != 0 )
        {
          LOBYTE(a2) = 1;
          IppRemoveWolForAddress(v4, a2);
        }
        goto LABEL_6;
      }
      v13 = 0;
    }
    IppAddWolForAddress(v4, *(_BYTE *)(v2 + 18), v13);
    goto LABEL_6;
  }
  v7 = *(volatile signed __int32 **)v2;
  v17 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 120LL) + 16LL) + 6LL);
  if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
  {
    v9 = -(*(_BYTE *)(v2 + 17) != 0);
    v18 = 0LL;
    memset(v19, 0, sizeof(v19));
    v19[1] = *((_QWORD *)v7 + 13);
    v10 = *((_QWORD *)v7 + 14);
    HIDWORD(v19[2]) = v9 + 10;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v10 + 24) + 16LL))(&v18);
  }
  if ( (*(_BYTE *)(v2 + 16) & 3) != 0 )
  {
    for ( i = 0LL;
          (int)IppGetNextAddress(*(volatile signed __int32 **)v2, i, (_QWORD *)(*(_QWORD *)v2 + 592LL), &v17) >= 0;
          i = v20 )
    {
      v11 = v17;
      if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
      {
        if ( *(_BYTE *)(v2 + 17) )
        {
          if ( *((int *)v17 + 26) >= 3 )
            IppAddWolForAddress((__int64)v17, *(_BYTE *)(v2 + 18), 0);
        }
        else
        {
          IppRemoveWolForAddress(v17, 0LL);
        }
      }
      else
      {
        IppUpdateWolForAddress((__int64)v17, v2);
      }
      memmove(v20, **((const void ***)v11 + 2), v8);
      IppDereferenceLocalAddress((__int64)v11);
    }
  }
  if ( (*(_BYTE *)(v2 + 16) & 5) != 0 )
  {
    v14 = *(volatile signed __int32 **)v2;
    v15 = -(*(_BYTE *)(v2 + 19) != 0);
    v18 = 0LL;
    memset(v19, 0, sizeof(v19));
    v19[1] = *((_QWORD *)v14 + 13);
    v16 = *((_QWORD *)v14 + 14);
    HIDWORD(v19[2]) = v15 + 12;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v16 + 24) + 16LL))(&v18);
  }
LABEL_6:
  if ( *(_QWORD *)v2 )
    IppDereferenceInterface(*(PVOID *)v2);
  v6 = *(_QWORD *)(v2 + 8);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  ExFreePoolWithTag(P, 0);
}
