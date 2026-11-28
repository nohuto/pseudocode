/*
 * XREFs of IppSetWolParametersWorker @ 0x1C0091E10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppUpdateWolForAddress @ 0x1C0091C18 (IppUpdateWolForAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0091ED8 (IppUpdateWolForAllAddresses.c)
 *     IppRemoveWolForAddress @ 0x1C0091F9C (IppRemoveWolForAddress.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppAddWolForAddress @ 0x1C0163F20 (IppAddWolForAddress.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdi
  size_t v9; // r15
  int v10; // ebx
  __int64 v11; // rax
  _BYTE *i; // rdx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rbx
  int v16; // edi
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v19[7]; // [rsp+28h] [rbp-58h] BYREF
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
  v8 = *(_QWORD **)v2;
  v18 = 0LL;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v8 + 40LL) + 16LL) + 6LL);
  if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
  {
    v10 = 10 - (*(_BYTE *)(v2 + 17) != 0);
    memset(v19, 0, sizeof(v19));
    v19[2] = v8[13];
    v11 = v8[14];
    HIDWORD(v19[3]) = v10;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 24) + 16LL))(v19);
  }
  if ( (*(_BYTE *)(v2 + 16) & 3) != 0 )
  {
    for ( i = 0LL; (int)IppGetNextAddress(*(_QWORD *)v2, i, *(_QWORD *)v2 + 600LL, &v18) >= 0; i = v20 )
    {
      v13 = v18;
      if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
      {
        if ( *(_BYTE *)(v2 + 17) )
        {
          if ( *(int *)(v18 + 104) >= 3 )
          {
            LOBYTE(v14) = *(_BYTE *)(v2 + 18);
            IppAddWolForAddress(v18, v14, 0LL);
          }
        }
        else
        {
          IppRemoveWolForAddress(v18, 0LL);
        }
      }
      else
      {
        IppUpdateWolForAddress(v18, v2);
      }
      memmove(v20, **(const void ***)(v13 + 16), v9);
      IppDereferenceLocalAddress(v13);
    }
  }
  if ( (*(_BYTE *)(v2 + 16) & 5) != 0 )
  {
    v15 = *(_QWORD *)v2;
    v16 = 12 - (*(_BYTE *)(v2 + 19) != 0);
    memset(v19, 0, sizeof(v19));
    v19[2] = *(_QWORD *)(v15 + 104);
    v17 = *(_QWORD *)(v15 + 112);
    HIDWORD(v19[3]) = v16;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v17 + 24) + 16LL))(v19);
  }
LABEL_6:
  if ( *(_QWORD *)v2 )
    IppDereferenceInterface(*(PVOID *)v2);
  v6 = *(_QWORD *)(v2 + 8);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  ExFreePoolWithTag(P, 0);
}
