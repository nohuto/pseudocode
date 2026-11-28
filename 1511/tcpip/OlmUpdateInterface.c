/*
 * XREFs of OlmUpdateInterface @ 0x1C009E434
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C009E420 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C009E864 (InetQueryInterfacePropertyAf.c)
 *     OlmIsOffloadSupportedInterface @ 0x1C009E904 (OlmIsOffloadSupportedInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C009E924 (OlmTryToEnableRscOnInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B7AF0 (OlmProcessRscStateChange.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     OlmDisableRscOnInterface @ 0x1C011F0D0 (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  unsigned int v9; // eax
  KIRQL v10; // r14
  int v11; // ecx
  __int16 v12; // cx
  __int64 v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // edx
  KIRQL v17; // al
  __int16 v18; // cx
  __int64 v19; // rax
  __int64 v20; // rax
  KIRQL v21; // al
  __int16 v22; // cx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // eax
  char v27; // al
  int v28; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v29[5]; // [rsp+48h] [rbp-70h] BYREF

  v4 = *(_QWORD *)(a2 + 24);
  if ( !v4 )
    return;
  (*((void (__fastcall **)(_QWORD, bool))TcpRssControl + 2))(*(unsigned int *)(v4 + 164), (unsigned int)(a4 - 1) > 1);
  v8 = *(_WORD *)(a1 + 24);
  if ( v8 == 2 )
  {
    *(_OWORD *)(v4 + 240) = *(_OWORD *)*(_QWORD *)(a3 + 16);
    if ( *(_DWORD *)(v4 + 240) )
    {
      if ( *(_DWORD *)(v4 + 248) < 2u )
        *(_DWORD *)(v4 + 248) = 2;
      v26 = *(_DWORD *)(v4 + 244);
      if ( v26 >= 0x5A )
      {
        if ( v26 + 260 > 0xFFFF )
          *(_DWORD *)(v4 + 244) = 65275;
      }
      else
      {
        *(_DWORD *)(v4 + 244) = 0;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 240) = 0LL;
      *(_QWORD *)(v4 + 248) = 0LL;
    }
    v13 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v4 + 256) = *(_QWORD *)v13;
    v14 = *(_DWORD *)(v13 + 8);
    *(_DWORD *)(v4 + 264) = v14;
    if ( *(_DWORD *)(v4 + 256) )
    {
      if ( v14 < 2 )
        *(_DWORD *)(v4 + 264) = 2;
      v15 = *(_DWORD *)(v4 + 260);
      if ( v15 < 0x5A )
      {
        *(_DWORD *)(v4 + 260) = 0;
      }
      else if ( v15 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v4 + 260) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 256) = 0LL;
      *(_DWORD *)(v4 + 264) = 0;
    }
  }
  else if ( v8 == 23 )
  {
    *(_OWORD *)(v4 + 268) = *(_OWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
    if ( *(_DWORD *)(v4 + 268) )
    {
      if ( *(_DWORD *)(v4 + 276) < 2u )
        *(_DWORD *)(v4 + 276) = 2;
      v9 = *(_DWORD *)(v4 + 272);
      if ( v9 < 0x46 )
      {
        *(_DWORD *)(v4 + 272) = 0;
      }
      else if ( v9 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v4 + 272) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 268) = 0LL;
      *(_QWORD *)(v4 + 276) = 0LL;
    }
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    v16 = *(unsigned __int8 *)(a3 + 8);
    if ( ((*(_DWORD *)(v4 + 320) >> 20) & 1) == v16 )
      goto LABEL_12;
    *(_DWORD *)(v4 + 320) ^= (*(_DWORD *)(v4 + 320) ^ (v16 << 20)) & 0x100000;
  }
  else
  {
    v11 = *(unsigned __int8 *)(a3 + 8);
    if ( ((*(_DWORD *)(v4 + 320) >> 21) & 1) == v11 )
      goto LABEL_12;
    *(_DWORD *)(v4 + 320) ^= (*(_DWORD *)(v4 + 320) ^ (v11 << 21)) & 0x200000;
  }
  if ( *(_BYTE *)(a3 + 8) )
    OlmDisableRscOnInterface(v4, 7LL);
  else
    OlmTryToEnableRscOnInterface(v4);
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v10);
  if ( (*(_DWORD *)(v4 + 168) & 8) == 0
    && *(_WORD *)(*(_QWORD *)(a2 + 40) + 90LL) >= 0x9Cu
    && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 89LL) >= 3u )
  {
    OlmProcessRscStateChange(v4, *(_QWORD *)(a2 + 40) + 88LL);
  }
  v12 = *(_WORD *)(a1 + 24);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( v12 == 2 && (*(_DWORD *)(v4 + 328) & 2) == 0 || v12 == 23 && (*(_DWORD *)(v4 + 328) & 4) == 0 )
    {
      memset(v29, 0, sizeof(v29));
      v28 = 40;
      if ( (int)InetQueryInterfacePropertyAf(a1, a2, 0, 7, 66055, (__int64)v29, (__int64)&v28) >= 0 )
      {
        v19 = v29[3];
        if ( v29[3] == -1LL )
          v19 = 0LL;
        v29[3] = v19;
        v20 = v29[2];
        if ( v29[2] == -1LL )
          v20 = 0LL;
        v29[2] = v20;
        v21 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
        *(_QWORD *)(v4 + 368) = v29[3];
        *(_QWORD *)(v4 + 376) = v29[2];
        v22 = *(_WORD *)(a1 + 24);
        if ( v22 == 2 )
        {
          *(_DWORD *)(v4 + 328) |= 2u;
        }
        else if ( v22 == 23 )
        {
          *(_DWORD *)(v4 + 328) |= 4u;
        }
        KeReleaseSpinLock(&InterfaceListLock, v21);
        if ( !*(_BYTE *)(a1 + 198) )
        {
          if ( (unsigned __int8)OlmIsOffloadSupportedInterface(v4, v23, v24, v25) )
          {
            v27 = *(_BYTE *)(a1 + 160);
            if ( v27 == 2 )
            {
              if ( *(_QWORD *)(v4 + 368) >= 0x2540BE400uLL && *(_QWORD *)(v4 + 376) >= 0x2540BE400uLL )
                goto LABEL_71;
            }
            else if ( v27 == 1 )
            {
LABEL_71:
              *(_BYTE *)(a1 + 198) = 1;
            }
          }
        }
      }
    }
  }
  else if ( v12 == 2 && (*(_DWORD *)(v4 + 328) & 2) != 0 || v12 == 23 && (*(_DWORD *)(v4 + 328) & 4) != 0 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    *(_QWORD *)(v4 + 368) = 0LL;
    *(_QWORD *)(v4 + 376) = 0LL;
    v18 = *(_WORD *)(a1 + 24);
    if ( v18 == 2 )
    {
      *(_DWORD *)(v4 + 328) &= ~2u;
    }
    else if ( v18 == 23 )
    {
      *(_DWORD *)(v4 + 328) &= ~4u;
    }
    KeReleaseSpinLock(&InterfaceListLock, v17);
  }
}
