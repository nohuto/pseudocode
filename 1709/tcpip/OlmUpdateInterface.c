/*
 * XREFs of OlmUpdateInterface @ 0x1C000C54C
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C000C490 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C000D704 (InetQueryInterfacePropertyAf.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C000F3D4 (OlmTryToEnableRscOnInterface.c)
 *     OlmIsOffloadSupportedInterface @ 0x1C00A22D0 (OlmIsOffloadSupportedInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00A8868 (OlmProcessRscStateChange.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C012B978 (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  unsigned int v9; // eax
  KIRQL v10; // al
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edx
  KIRQL v14; // r14
  __int16 v15; // cx
  __int64 v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // eax
  KIRQL v19; // al
  __int16 v20; // cx
  bool v21; // zf
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  KIRQL v25; // al
  __int16 v26; // cx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v30; // eax
  __int64 v31; // rdx
  char v32; // al
  int v33; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v34[5]; // [rsp+58h] [rbp-70h] BYREF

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
      v30 = *(_DWORD *)(v4 + 244);
      if ( v30 >= 0x5A )
      {
        if ( v30 + 260 > 0xFFFF )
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
    v16 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v4 + 256) = *(_QWORD *)v16;
    v17 = *(_DWORD *)(v16 + 8);
    *(_DWORD *)(v4 + 264) = v17;
    if ( *(_DWORD *)(v4 + 256) )
    {
      if ( v17 < 2 )
        *(_DWORD *)(v4 + 264) = 2;
      v18 = *(_DWORD *)(v4 + 260);
      if ( v18 < 0x5A )
      {
        *(_DWORD *)(v4 + 260) = 0;
      }
      else if ( v18 + 260 > 0x7FFF8 )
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
  v12 = 3LL;
  v13 = *(unsigned __int8 *)(a3 + 8);
  v14 = v10;
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    v11 = *(unsigned int *)(v4 + 308);
    if ( ((*(_DWORD *)(v4 + 308) >> 20) & 1) == v13 )
      goto LABEL_12;
    v31 = (unsigned int)v11 ^ ((unsigned int)v11 ^ (v13 << 20)) & 0x100000;
  }
  else
  {
    if ( ((*(_DWORD *)(v4 + 308) >> 21) & 1) == v13 )
      goto LABEL_12;
    v31 = *(_DWORD *)(v4 + 308) ^ (*(_DWORD *)(v4 + 308) ^ (v13 << 21)) & 0x200000u;
  }
  *(_DWORD *)(v4 + 308) = v31;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v4 + 164),
      (v31 & 0x40000) != 0,
      *(_DWORD *)(v4 + 220),
      (v31 & 0x80000) != 0,
      *(_DWORD *)(v4 + 224),
      3);
  if ( *(_BYTE *)(a3 + 8) )
    OlmDisableRscOnInterface(v4, 7LL, v11, v12);
  else
    OlmTryToEnableRscOnInterface(v4, v31, v11, v12);
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v14);
  if ( (*(_DWORD *)(v4 + 168) & 8) == 0
    && *(_WORD *)(*(_QWORD *)(a2 + 40) + 90LL) >= 0x9Cu
    && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 89LL) >= 3u )
  {
    OlmProcessRscStateChange(v4);
  }
  v15 = *(_WORD *)(a1 + 24);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( v15 == 2 && (*(_DWORD *)(v4 + 316) & 2) == 0 || v15 == 23 && (*(_DWORD *)(v4 + 316) & 4) == 0 )
    {
      memset(v34, 0, sizeof(v34));
      v21 = *(_WORD *)(v4 + 154) == 8;
      v33 = 40;
      v22 = v21 ? 0 : InetQueryInterfacePropertyAf(a1, a2, 0, 7, 66055, (__int64)v34, (__int64)&v33);
      if ( v22 >= 0 )
      {
        v23 = v34[3];
        if ( v34[3] == -1LL )
          v23 = 0LL;
        v34[3] = v23;
        v24 = v34[2];
        if ( v34[2] == -1LL )
          v24 = 0LL;
        v34[2] = v24;
        v25 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
        *(_QWORD *)(v4 + 360) = v34[3];
        *(_QWORD *)(v4 + 368) = v34[2];
        v26 = *(_WORD *)(a1 + 24);
        if ( v26 == 2 )
        {
          *(_DWORD *)(v4 + 316) |= 2u;
        }
        else if ( v26 == 23 )
        {
          *(_DWORD *)(v4 + 316) |= 4u;
        }
        KeReleaseSpinLock(&InterfaceListLock, v25);
        if ( !*(_BYTE *)(a1 + 198) )
        {
          if ( (unsigned __int8)OlmIsOffloadSupportedInterface(v4, v27, v28, v29) )
          {
            v32 = *(_BYTE *)(a1 + 160);
            if ( v32 == 2 )
            {
              if ( *(_QWORD *)(v4 + 360) >= 0x2540BE400uLL && *(_QWORD *)(v4 + 368) >= 0x2540BE400uLL )
                goto LABEL_77;
            }
            else if ( v32 == 1 )
            {
LABEL_77:
              *(_BYTE *)(a1 + 198) = 1;
            }
          }
        }
      }
    }
  }
  else if ( v15 == 2 && (*(_DWORD *)(v4 + 316) & 2) != 0 || v15 == 23 && (*(_DWORD *)(v4 + 316) & 4) != 0 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    *(_QWORD *)(v4 + 360) = 0LL;
    *(_QWORD *)(v4 + 368) = 0LL;
    v20 = *(_WORD *)(a1 + 24);
    if ( v20 == 2 )
    {
      *(_DWORD *)(v4 + 316) &= ~2u;
    }
    else if ( v20 == 23 )
    {
      *(_DWORD *)(v4 + 316) &= ~4u;
    }
    KeReleaseSpinLock(&InterfaceListLock, v19);
  }
}
