/*
 * XREFs of USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00027C4
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C0002704 (USBPORT_SynchronizeUsbControllersResume.c)
 * Callees:
 *     USBPORT_FindCompanionControllers @ 0x1C000764C (USBPORT_FindCompanionControllers.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C00095B8 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x1C0016354 (USBPORT_Wait.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_SyncPowerAndChirpUsb2Ports(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  __int64 v4; // rdx
  __int64 v5; // r13
  __int64 v6; // rcx
  int v7; // r12d
  unsigned __int16 v8; // r15
  int RootHubPortStatus; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  unsigned int v13; // ebx
  unsigned int *CompanionControllers; // rax
  __int64 v15; // rcx
  unsigned int *v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int16 v19; // bx
  unsigned int v20; // edi
  signed __int32 v21; // edx
  __int64 v22; // r8
  signed __int32 v23; // edx
  __int64 v24; // rcx
  __int64 v26; // r9
  __int64 v27; // r8
  KIRQL v28; // bl
  KIRQL v29; // bl
  unsigned int v30; // r13d
  int v31; // esi
  _QWORD *v32; // rdi
  ULONG_PTR v33; // r15
  KIRQL v34; // al
  KSPIN_LOCK *v35; // rcx
  unsigned int v36; // eax
  unsigned __int16 v37; // bx
  unsigned int v38; // r12d
  int v39; // eax
  __int64 v40; // r8
  __int64 v41; // rdx
  KIRQL v42; // bl
  __int64 v43; // r8
  unsigned int v44; // [rsp+20h] [rbp-78h] BYREF
  int v45; // [rsp+24h] [rbp-74h]
  int v46; // [rsp+28h] [rbp-70h]
  int v47; // [rsp+2Ch] [rbp-6Ch]
  unsigned int v48; // [rsp+34h] [rbp-64h]
  unsigned int *v49; // [rsp+38h] [rbp-60h]
  ULONG_PTR v50; // [rsp+40h] [rbp-58h]
  _QWORD *v51; // [rsp+48h] [rbp-50h]
  _DWORD v52[4]; // [rsp+50h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v50 = v1;
  v46 = 0;
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 555828035;
      *(_QWORD *)(v27 + 8) = 0LL;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v3);
    return 5LL;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v3);
    (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), v52);
    v4 = *(_QWORD *)(a1 + 64);
    v5 = v52[0];
    v48 = v52[0];
    if ( *(_QWORD *)(v4 + 40) )
    {
      v6 = *(_QWORD *)(v4 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
      *(_DWORD *)v6 = 2003845955;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = v5;
    }
    v7 = 0;
    if ( (_DWORD)v5 )
    {
      v8 = 1;
      do
      {
        RootHubPortStatus = USBPORT_GetRootHubPortStatus(v1, v8, &v44);
        v11 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
          v4 = *(_QWORD *)(v11 + 40) + 32LL * ((unsigned int)v10 & *(_DWORD *)(v11 + 32));
          *(_QWORD *)(v4 + 16) = (unsigned __int16)(v8 - 1);
          *(_DWORD *)v4 = 1131571299;
          *(_QWORD *)(v4 + 8) = 0LL;
          *(_QWORD *)(v4 + 24) = v44;
        }
        if ( !RootHubPortStatus )
        {
          v12 = v44;
          if ( (v44 & 0x100) == 0 )
          {
            v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 344LL))(*(_QWORD *)(v1 + 1088), v8);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v28);
            v12 = v44;
            ++v7;
          }
          if ( (v12 & 0x80000) != 0 )
          {
            v46 = 1;
            v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), v8);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v29);
          }
        }
        ++v8;
      }
      while ( (unsigned __int16)(v8 - 1) < (unsigned int)v5 );
      if ( v7 )
        USBPORT_Wait(v10, 100LL);
      if ( v46 )
        *(_DWORD *)(v1 + 1676) |= 0x20u;
    }
    v13 = 0;
    LOBYTE(v4) = 1;
    v45 = 0;
    CompanionControllers = (unsigned int *)USBPORT_FindCompanionControllers(a1, v4);
    v49 = CompanionControllers;
    v16 = CompanionControllers;
    if ( !CompanionControllers )
      goto LABEL_19;
    v30 = 0;
    v47 = 0;
    if ( *CompanionControllers )
    {
      v31 = 0;
      do
      {
        v32 = *(_QWORD **)&v16[2 * v30 + 2];
        v51 = v32;
        v33 = v32[8];
        USBPORT_AssertSig(v33);
        v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v33 + 4696));
        v35 = (KSPIN_LOCK *)(v33 + 4696);
        if ( (*(_DWORD *)(v33 + 1676) & 6) != 0 )
        {
          KeReleaseSpinLock(v35, v34);
        }
        else
        {
          KeReleaseSpinLock(v35, v34);
          (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v33 + 1096) + 304LL))(*(_QWORD *)(v33 + 1088), v52);
          v36 = v52[0];
          if ( v46 )
            *(_DWORD *)(v33 + 1676) |= 0x20u;
          v37 = 0;
          if ( v36 )
          {
            v38 = v36;
            do
            {
              LOWORD(v45) = v37 + 1;
              v39 = USBPORT_GetRootHubPortStatus(v33, (unsigned __int16)(v37 + 1), &v44);
              v40 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v40 + 40) )
              {
                v41 = *(_QWORD *)(v40 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
                *(_DWORD *)v41 = 1114794083;
                *(_QWORD *)(v41 + 8) = v32;
                *(_QWORD *)(v41 + 16) = v37;
                *(_QWORD *)(v41 + 24) = v44;
              }
              if ( !v39 && (v44 & 0x100) == 0 )
              {
                v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v33 + 4704));
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v33 + 1096) + 344LL))(
                  *(_QWORD *)(v33 + 1088),
                  (unsigned __int16)v45);
                KeReleaseSpinLock((PKSPIN_LOCK)(v33 + 4704), v42);
                v32 = v51;
                ++v31;
              }
              v37 = v45;
            }
            while ( (unsigned __int16)v45 < v38 );
            v16 = v49;
            v30 = v47;
            v45 = v31;
          }
        }
        ObfDereferenceObject(v32);
        v47 = ++v30;
      }
      while ( v30 < *v16 );
      v1 = v50;
      v13 = v45;
    }
    ExFreePoolWithTag(v16, 0x70627375u);
    if ( v13 )
    {
      v43 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v43 + 40) )
      {
        v15 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v15 = 1098016867;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = v13;
      }
      USBPORT_Wait(v15, 100LL);
    }
    else
    {
LABEL_19:
      USBPORT_Wait(v15, 50LL);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 1886546019;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
    }
    v19 = 0;
    v20 = v48;
    while ( v19 < v20 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v1 + 1096) + 32LL) < 0xC8u )
        break;
      v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1536), 1u);
      v22 = *(_QWORD *)(a1 + 64);
      v23 = v21 + 1;
      if ( *(_QWORD *)(v22 + 40) )
      {
        v24 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_QWORD *)(v24 + 16) = v23;
        *(_DWORD *)v24 = 829581411;
        *(_QWORD *)(v24 + 24) = v19 + 1;
        *(_QWORD *)(v24 + 8) = 0LL;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(v1 + 1096) + 616LL))(
        *(_QWORD *)(v1 + 1088),
        ++v19,
        v22,
        0LL);
      _InterlockedAdd((volatile signed __int32 *)(v1 + 1536), 0xFFFFFFFF);
    }
    return 0LL;
  }
}
