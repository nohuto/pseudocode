/*
 * XREFs of OlmUpdateInterface @ 0x1C008A95C
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C008A8C0 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1C0082F88 (OlmTryToEnableRscOnInterface.c)
 *     InetQueryInterfacePropertyAf @ 0x1C0083570 (InetQueryInterfacePropertyAf.c)
 *     OlmIsOffloadSupportedInterface @ 0x1C00AE470 (OlmIsOffloadSupportedInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B8488 (OlmProcessRscStateChange.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C0124A38 (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  unsigned int v9; // eax
  KIRQL v10; // al
  __int64 v11; // r8
  int v12; // edx
  KIRQL v13; // r14
  __int16 v14; // cx
  __int64 v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // eax
  bool v18; // zf
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  KIRQL v22; // al
  __int16 v23; // cx
  KIRQL v24; // al
  __int16 v25; // cx
  unsigned int v26; // eax
  __int64 v27; // rdx
  char v28; // al
  int v29; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v30[5]; // [rsp+58h] [rbp-70h] BYREF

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
    v15 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v4 + 256) = *(_QWORD *)v15;
    v16 = *(_DWORD *)(v15 + 8);
    *(_DWORD *)(v4 + 264) = v16;
    if ( *(_DWORD *)(v4 + 256) )
    {
      if ( v16 < 2 )
        *(_DWORD *)(v4 + 264) = 2;
      v17 = *(_DWORD *)(v4 + 260);
      if ( v17 < 0x5A )
      {
        *(_DWORD *)(v4 + 260) = 0;
      }
      else if ( v17 + 260 > 0x7FFF8 )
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
  v12 = *(unsigned __int8 *)(a3 + 8);
  v13 = v10;
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    v11 = *(unsigned int *)(v4 + 308);
    if ( ((*(_DWORD *)(v4 + 308) >> 20) & 1) == v12 )
      goto LABEL_12;
    v27 = (unsigned int)v11 ^ ((unsigned int)v11 ^ (v12 << 20)) & 0x100000;
  }
  else
  {
    if ( ((*(_DWORD *)(v4 + 308) >> 21) & 1) == v12 )
      goto LABEL_12;
    v27 = *(_DWORD *)(v4 + 308) ^ (*(_DWORD *)(v4 + 308) ^ (v12 << 21)) & 0x200000u;
  }
  *(_DWORD *)(v4 + 308) = v27;
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    Template_qqqqqq(
      ((unsigned int)v27 >> 19) & 1,
      (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v4 + 164),
      (v27 & 0x40000) != 0,
      *(_DWORD *)(v4 + 220),
      (v27 & 0x80000) != 0,
      *(_DWORD *)(v4 + 224),
      3);
  if ( *(_BYTE *)(a3 + 8) )
    OlmDisableRscOnInterface(v4, 7LL);
  else
    OlmTryToEnableRscOnInterface(v4, v27, v11);
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v13);
  if ( (*(_DWORD *)(v4 + 168) & 8) == 0
    && *(_WORD *)(*(_QWORD *)(a2 + 40) + 90LL) >= 0x9Cu
    && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 89LL) >= 3u )
  {
    OlmProcessRscStateChange(v4, *(_QWORD *)(a2 + 40) + 88LL);
  }
  v14 = *(_WORD *)(a1 + 24);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( v14 == 2 && (*(_DWORD *)(v4 + 316) & 2) == 0 || v14 == 23 && (*(_DWORD *)(v4 + 316) & 4) == 0 )
    {
      memset(v30, 0, sizeof(v30));
      v18 = *(_WORD *)(v4 + 154) == 8;
      v29 = 40;
      v19 = v18 ? 0 : InetQueryInterfacePropertyAf(a1, a2, 0, 7, 66055, (__int64)v30, &v29);
      if ( v19 >= 0 )
      {
        v20 = v30[3];
        if ( v30[3] == -1LL )
          v20 = 0LL;
        v30[3] = v20;
        v21 = v30[2];
        if ( v30[2] == -1LL )
          v21 = 0LL;
        v30[2] = v21;
        v22 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
        *(_QWORD *)(v4 + 360) = v30[3];
        *(_QWORD *)(v4 + 368) = v30[2];
        v23 = *(_WORD *)(a1 + 24);
        if ( v23 == 2 )
        {
          *(_DWORD *)(v4 + 316) |= 2u;
        }
        else if ( v23 == 23 )
        {
          *(_DWORD *)(v4 + 316) |= 4u;
        }
        KeReleaseSpinLock(&InterfaceListLock, v22);
        if ( !*(_BYTE *)(a1 + 198) )
        {
          if ( (unsigned __int8)OlmIsOffloadSupportedInterface(v4) )
          {
            v28 = *(_BYTE *)(a1 + 160);
            if ( v28 == 2 )
            {
              if ( *(_QWORD *)(v4 + 360) >= 0x2540BE400uLL && *(_QWORD *)(v4 + 368) >= 0x2540BE400uLL )
                goto LABEL_77;
            }
            else if ( v28 == 1 )
            {
LABEL_77:
              *(_BYTE *)(a1 + 198) = 1;
            }
          }
        }
      }
    }
  }
  else if ( v14 == 2 && (*(_DWORD *)(v4 + 316) & 2) != 0 || v14 == 23 && (*(_DWORD *)(v4 + 316) & 4) != 0 )
  {
    v24 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    *(_QWORD *)(v4 + 360) = 0LL;
    *(_QWORD *)(v4 + 368) = 0LL;
    v25 = *(_WORD *)(a1 + 24);
    if ( v25 == 2 )
    {
      *(_DWORD *)(v4 + 316) &= ~2u;
    }
    else if ( v25 == 23 )
    {
      *(_DWORD *)(v4 + 316) &= ~4u;
    }
    KeReleaseSpinLock(&InterfaceListLock, v24);
  }
}
