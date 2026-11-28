/*
 * XREFs of OlmUpdateInterface @ 0x1C00A5C84
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C00A5C70 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1C0098238 (OlmTryToEnableRscOnInterface.c)
 *     InetQueryInterfacePropertyAf @ 0x1C00A32F4 (InetQueryInterfacePropertyAf.c)
 *     OlmIsOffloadSupportedInterface @ 0x1C00AEFD8 (OlmIsOffloadSupportedInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00BFFC0 (OlmProcessRscStateChange.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     OlmDisableRscOnInterface @ 0x1C01256A0 (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  unsigned int v9; // eax
  __int64 v10; // r8
  KIRQL v11; // r14
  __int64 v12; // rdx
  int v13; // ecx
  __int16 v14; // cx
  __int64 v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // edx
  bool v19; // zf
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  KIRQL v23; // al
  __int16 v24; // cx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  KIRQL v28; // al
  __int16 v29; // cx
  unsigned int v30; // eax
  char v31; // al
  int v32; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v33[5]; // [rsp+48h] [rbp-70h] BYREF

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
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    v10 = *(unsigned int *)(v4 + 320);
    v18 = *(unsigned __int8 *)(a3 + 8);
    if ( ((*(_DWORD *)(v4 + 320) >> 20) & 1) == v18 )
      goto LABEL_12;
    v12 = (unsigned int)v10 ^ ((unsigned int)v10 ^ (v18 << 20)) & 0x100000;
    *(_DWORD *)(v4 + 320) = v12;
  }
  else
  {
    v12 = *(unsigned int *)(v4 + 320);
    v13 = *(unsigned __int8 *)(a3 + 8);
    if ( ((*(_DWORD *)(v4 + 320) >> 21) & 1) == v13 )
      goto LABEL_12;
    *(_DWORD *)(v4 + 320) = v12 ^ (v12 ^ (v13 << 21)) & 0x200000;
  }
  if ( *(_BYTE *)(a3 + 8) )
    OlmDisableRscOnInterface(v4, 7LL);
  else
    OlmTryToEnableRscOnInterface(v4, v12, v10);
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v11);
  if ( (*(_DWORD *)(v4 + 168) & 8) == 0
    && *(_WORD *)(*(_QWORD *)(a2 + 40) + 90LL) >= 0x9Cu
    && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 89LL) >= 3u )
  {
    OlmProcessRscStateChange(v4, *(_QWORD *)(a2 + 40) + 88LL);
  }
  v14 = *(_WORD *)(a1 + 24);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( v14 == 2 && (*(_DWORD *)(v4 + 328) & 2) == 0 || v14 == 23 && (*(_DWORD *)(v4 + 328) & 4) == 0 )
    {
      memset(v33, 0, sizeof(v33));
      v19 = *(_WORD *)(v4 + 154) == 8;
      v32 = 40;
      v20 = v19 ? 0 : InetQueryInterfacePropertyAf(a1, a2, 0, 7, 66055, (__int64)v33, &v32);
      if ( v20 >= 0 )
      {
        v21 = v33[3];
        if ( v33[3] == -1LL )
          v21 = 0LL;
        v33[3] = v21;
        v22 = v33[2];
        if ( v33[2] == -1LL )
          v22 = 0LL;
        v33[2] = v22;
        v23 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
        *(_QWORD *)(v4 + 368) = v33[3];
        *(_QWORD *)(v4 + 376) = v33[2];
        v24 = *(_WORD *)(a1 + 24);
        if ( v24 == 2 )
        {
          *(_DWORD *)(v4 + 328) |= 2u;
        }
        else if ( v24 == 23 )
        {
          *(_DWORD *)(v4 + 328) |= 4u;
        }
        KeReleaseSpinLock(&InterfaceListLock, v23);
        if ( !*(_BYTE *)(a1 + 198) )
        {
          if ( (unsigned __int8)OlmIsOffloadSupportedInterface(v4, v25, v26, v27) )
          {
            v31 = *(_BYTE *)(a1 + 160);
            if ( v31 == 2 )
            {
              if ( *(_QWORD *)(v4 + 368) >= 0x2540BE400uLL && *(_QWORD *)(v4 + 376) >= 0x2540BE400uLL )
                goto LABEL_74;
            }
            else if ( v31 == 1 )
            {
LABEL_74:
              *(_BYTE *)(a1 + 198) = 1;
            }
          }
        }
      }
    }
  }
  else if ( v14 == 2 && (*(_DWORD *)(v4 + 328) & 2) != 0 || v14 == 23 && (*(_DWORD *)(v4 + 328) & 4) != 0 )
  {
    v28 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    *(_QWORD *)(v4 + 368) = 0LL;
    *(_QWORD *)(v4 + 376) = 0LL;
    v29 = *(_WORD *)(a1 + 24);
    if ( v29 == 2 )
    {
      *(_DWORD *)(v4 + 328) &= ~2u;
    }
    else if ( v29 == 23 )
    {
      *(_DWORD *)(v4 + 328) &= ~4u;
    }
    KeReleaseSpinLock(&InterfaceListLock, v28);
  }
}
