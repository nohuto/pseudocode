/*
 * XREFs of IppSetWolParametersWorker @ 0x1C00A6F60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     IppUpdateWolForAddress @ 0x1C00A6D6C (IppUpdateWolForAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A7024 (IppUpdateWolForAllAddresses.c)
 *     IppRemoveWolForAddress @ 0x1C00A70F0 (IppRemoveWolForAddress.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppAddWolForAddress @ 0x1C0168E68 (IppAddWolForAddress.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // r8
  volatile signed __int32 *v8; // rbx
  unsigned __int16 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdx
  PRTL_AVL_TABLE *v12; // rbx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  PRTL_AVL_TABLE *v15; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v16[7]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-20h] BYREF

  v2 = P[2];
  v4 = *(_QWORD *)(v2 + 8);
  if ( v4 )
  {
    v5 = *(_BYTE *)(v2 + 16);
    if ( (v5 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      v4 = *(_QWORD *)(v2 + 8);
      LOBYTE(v7) = 1;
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
      v7 = 0LL;
    }
    LOBYTE(a2) = *(_BYTE *)(v2 + 18);
    IppAddWolForAddress(v4, a2, v7);
    goto LABEL_6;
  }
  v8 = *(volatile signed __int32 **)v2;
  v15 = 0LL;
  v9 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 40LL) + 16LL) + 6LL);
  if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
  {
    memset(v16, 0, sizeof(v16));
    v16[2] = *((_QWORD *)v8 + 13);
    v10 = *((_QWORD *)v8 + 14);
    HIDWORD(v16[3]) = 10 - (*(_BYTE *)(v2 + 17) != 0);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 24) + 16LL))(v16);
  }
  if ( (*(_BYTE *)(v2 + 16) & 3) != 0
    && (int)IppGetNextAddress(*(volatile signed __int32 **)v2, 0LL, (PRTL_AVL_TABLE *)(*(_QWORD *)v2 + 600LL), &v15) >= 0 )
  {
    do
    {
      v12 = v15;
      if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
      {
        if ( *(_BYTE *)(v2 + 17) )
        {
          if ( *((int *)v15 + 26) >= 3 )
          {
            LOBYTE(v11) = *(_BYTE *)(v2 + 18);
            IppAddWolForAddress(v15, v11, 0LL);
          }
        }
        else
        {
          IppRemoveWolForAddress(v15, 0LL);
        }
      }
      else
      {
        IppUpdateWolForAddress((__int64)v15, v2);
      }
      memmove(v17, v12[2]->BalancedRoot.Parent, v9);
      IppDereferenceLocalAddress((__int64)v12);
    }
    while ( (int)IppGetNextAddress(
                   *(volatile signed __int32 **)v2,
                   v17,
                   (PRTL_AVL_TABLE *)(*(_QWORD *)v2 + 600LL),
                   &v15) >= 0 );
  }
  if ( (*(_BYTE *)(v2 + 16) & 5) != 0 )
  {
    v13 = *(volatile signed __int32 **)v2;
    memset(v16, 0, sizeof(v16));
    v16[2] = *((_QWORD *)v13 + 13);
    v14 = *((_QWORD *)v13 + 14);
    HIDWORD(v16[3]) = 12 - (*(_BYTE *)(v2 + 19) != 0);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 24) + 16LL))(v16);
  }
LABEL_6:
  if ( *(_QWORD *)v2 )
    IppDereferenceInterface(*(PVOID *)v2);
  v6 = *(_QWORD *)(v2 + 8);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  ExFreePoolWithTag(P, 0);
}
