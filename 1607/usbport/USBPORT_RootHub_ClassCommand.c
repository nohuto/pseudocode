/*
 * XREFs of USBPORT_RootHub_ClassCommand @ 0x1C00185F0
 * Callers:
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C0017070 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     USBPORT_RootHub_PortRequest @ 0x1C000D860 (USBPORT_RootHub_PortRequest.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C000DA4C (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022680 (memmove.c)
 *     USBPORT_RootHub_HubRequest @ 0x1C0039004 (USBPORT_RootHub_HubRequest.c)
 */

__int64 __fastcall USBPORT_RootHub_ClassCommand(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  ULONG_PTR v4; // rbx
  __int64 v8; // r14
  ULONG_PTR v9; // r15
  KIRQL v10; // dl
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  int v15; // r15d
  unsigned __int16 v16; // di
  KIRQL v17; // r12
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // r8d
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rdx
  char v40; // cl
  __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned __int8 *v43; // rdx
  unsigned int v44; // ebx
  int v45; // eax
  __int64 v46; // rdx
  int v47; // eax
  __int64 v48; // r8
  __int64 v49; // rdx
  int v50; // eax
  int v51; // eax
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rdx
  int v57; // eax
  __int64 v58; // rdx
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  LODWORD(v8) = 2;
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  v9 = 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1048));
  v11 = *(_QWORD *)(v4 + 1040);
  if ( v11 )
  {
    v9 = *(_QWORD *)(v11 + 64);
    if ( *(_DWORD *)v9 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x4F445052uLL, 0LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1048), v10);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1296253810;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  if ( !*(_BYTE *)(a2 + 1) )
  {
    if ( (*(_BYTE *)a2 & 3) == 3 )
    {
      if ( a3 )
      {
        v14 = *(_WORD *)(a2 + 4);
        if ( v14 )
        {
          if ( v14 <= *(unsigned __int8 *)(*(_QWORD *)(v9 + 1064) + 2LL) && *(_WORD *)(a2 + 6) >= 4u )
          {
            *a3 = 0;
            v15 = 0;
            v16 = *(_WORD *)(a2 + 4);
            v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
            if ( *(_BYTE *)(v4 + 6004) )
            {
              if ( (unsigned __int16)(v16 - 1) > 0xFu )
                *a3 = 256;
              else
                *a3 = *(_DWORD *)(v4 + 4LL * (v16 - 1) + 6008);
            }
            else
            {
              v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(*(_QWORD *)(v4 + 1096) + 320LL))(
                      *(_QWORD *)(v4 + 1088),
                      v16,
                      a3);
              if ( (unsigned __int16)(v16 - 1) <= 0xFu )
                *a3 |= *(_DWORD *)(v4 + 4LL * (v16 - 1) + 6008);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v17);
            LODWORD(v8) = 0;
            if ( v15 )
            {
              LOBYTE(v8) = v15 != 1;
              LODWORD(v8) = v8 + 1;
            }
          }
        }
      }
      return (unsigned int)v8;
    }
    if ( !a3 )
      return (unsigned int)v8;
    *a3 = 0;
    v47 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v4 + 1096) + 328LL))(*(_QWORD *)(v4 + 1088), a3);
    v48 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v48 + 40) )
    {
      v49 = *(_QWORD *)(v48 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
      *(_DWORD *)v49 = 1397245810;
      *(_QWORD *)(v49 + 8) = (unsigned int)*a3;
      *(_QWORD *)(v49 + 16) = 0LL;
      *(_QWORD *)(v49 + 24) = 0LL;
    }
    v50 = USBPORT_MiniportStatus_TO_RHStatus(v47);
LABEL_63:
    LODWORD(v8) = v50;
    return (unsigned int)v8;
  }
  if ( *(_BYTE *)(a2 + 1) == 1 )
  {
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 1380336498;
      v29 = *(_BYTE *)a2 & 3;
      *(_QWORD *)(v28 + 16) = 0LL;
      *(_QWORD *)(v28 + 8) = v29;
      *(_QWORD *)(v28 + 24) = 0LL;
    }
    v30 = *(_QWORD *)(a1 + 64);
    if ( (*(_BYTE *)a2 & 3) == 3 )
    {
      if ( *(_QWORD *)(v30 + 40) )
      {
        v31 = *(_QWORD *)(v30 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
        *(_DWORD *)v31 = 1380991858;
        *(_QWORD *)(v31 + 8) = *(unsigned __int16 *)(a2 + 2);
        *(_QWORD *)(v31 + 16) = 0LL;
        *(_QWORD *)(v31 + 24) = 0LL;
      }
      v32 = *(unsigned __int16 *)(a2 + 2);
      if ( v32 == 20 )
      {
        v38 = USBPORT_RootHub_PortRequest(a1, a2, 9);
        v39 = *(_QWORD *)(a1 + 64);
        v8 = v38;
        if ( !*(_QWORD *)(v39 + 40) )
          return (unsigned int)v8;
        v24 = *(_QWORD *)(v39 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
        *(_DWORD *)v24 = 1129473635;
      }
      else if ( v32 == 16 )
      {
        v45 = USBPORT_RootHub_PortRequest(a1, a2, 8);
        v46 = *(_QWORD *)(a1 + 64);
        v8 = v45;
        if ( !*(_QWORD *)(v46 + 40) )
          return (unsigned int)v8;
        v24 = *(_QWORD *)(v46 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
        *(_DWORD *)v24 = 1128490595;
      }
      else
      {
        switch ( *(_WORD *)(a2 + 2) )
        {
          case 1:
            v53 = USBPORT_RootHub_PortRequest(a1, a2, 4);
            v54 = *(_QWORD *)(a1 + 64);
            v8 = v53;
            if ( *(_QWORD *)(v54 + 40) )
            {
              v24 = *(_QWORD *)(v54 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
              *(_DWORD *)v24 = 1349731442;
              goto LABEL_28;
            }
            return (unsigned int)v8;
          case 2:
            v33 = 6;
            goto LABEL_38;
          case 8:
            v55 = USBPORT_RootHub_PortRequest(a1, a2, 5);
            v56 = *(_QWORD *)(a1 + 64);
            v8 = v55;
            if ( !*(_QWORD *)(v56 + 40) )
              return (unsigned int)v8;
            v24 = *(_QWORD *)(v56 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
            *(_DWORD *)v24 = 1349534834;
            break;
          case 0x11:
            v57 = USBPORT_RootHub_PortRequest(a1, a2, 7);
            v58 = *(_QWORD *)(a1 + 64);
            v8 = v57;
            if ( !*(_QWORD *)(v58 + 40) )
              return (unsigned int)v8;
            v24 = *(_QWORD *)(v58 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
            *(_DWORD *)v24 = 1128621667;
            break;
          case 0x12:
            v33 = 10;
LABEL_38:
            v34 = USBPORT_RootHub_PortRequest(a1, a2, v33);
            v35 = *(_QWORD *)(a1 + 64);
            v8 = v34;
            if ( !*(_QWORD *)(v35 + 40) )
              return (unsigned int)v8;
            v24 = *(_QWORD *)(v35 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
            *(_DWORD *)v24 = 1397778019;
            break;
          case 0x13:
            v59 = USBPORT_RootHub_PortRequest(a1, a2, 11);
            v60 = *(_QWORD *)(a1 + 64);
            v8 = v59;
            if ( !*(_QWORD *)(v60 + 40) )
              return (unsigned int)v8;
            v24 = *(_QWORD *)(v60 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
            *(_DWORD *)v24 = 1129277027;
            break;
          default:
            return (unsigned int)v8;
        }
      }
      goto LABEL_28;
    }
    if ( *(_QWORD *)(v30 + 40) )
    {
      v61 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v61 = 1380467570;
      *(_QWORD *)(v61 + 8) = *(unsigned __int16 *)(a2 + 2);
      *(_QWORD *)(v61 + 16) = 0LL;
      *(_QWORD *)(v61 + 24) = 0LL;
    }
    if ( *(_WORD *)(a2 + 2) )
    {
      if ( *(_WORD *)(a2 + 2) != 1 )
        return (unsigned int)v8;
      v50 = USBPORT_RootHub_HubRequest(a1);
      goto LABEL_63;
    }
LABEL_56:
    LODWORD(v8) = 0;
    return (unsigned int)v8;
  }
  if ( *(_BYTE *)(a2 + 1) != 3 )
  {
    if ( *(_BYTE *)(a2 + 1) != 6 )
      return (unsigned int)v8;
    if ( !a3 )
      return (unsigned int)v8;
    if ( !v9 )
      return (unsigned int)v8;
    v40 = *(_BYTE *)(a2 + 3);
    if ( v40 )
    {
      if ( v40 != *(_BYTE *)(*(_QWORD *)(v9 + 1064) + 1LL) )
        return (unsigned int)v8;
    }
    if ( *(char *)a2 >= 0 )
      return (unsigned int)v8;
    v41 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v41 + 40) )
    {
      v42 = *(_QWORD *)(v41 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
      *(_DWORD *)v42 = 1145587570;
      *(_QWORD *)(v42 + 8) = a2;
      *(_QWORD *)(v42 + 16) = *(unsigned __int16 *)(a2 + 6);
      *(_QWORD *)(v42 + 24) = 0LL;
    }
    v43 = *(unsigned __int8 **)(v9 + 1064);
    v44 = *v43;
    if ( *a4 < v44 )
      v44 = *a4;
    memmove(a3, v43, v44);
    *a4 = v44;
    goto LABEL_56;
  }
  if ( (*(_BYTE *)a2 & 3) != 3 )
    return (unsigned int)v8;
  v19 = *(unsigned __int16 *)(a2 + 2);
  if ( v19 == 8 )
  {
    v25 = USBPORT_RootHub_PortRequest(a1, a2, 1);
    v26 = *(_QWORD *)(a1 + 64);
    v8 = v25;
    if ( !*(_QWORD *)(v26 + 40) )
      return (unsigned int)v8;
    v24 = *(_QWORD *)(v26 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v24 = 1347446387;
    goto LABEL_28;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v51 = USBPORT_RootHub_PortRequest(a1, a2, 2);
    v52 = *(_QWORD *)(a1 + 64);
    v8 = v51;
    if ( !*(_QWORD *)(v52 + 40) )
      return (unsigned int)v8;
    v24 = *(_QWORD *)(v52 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
    *(_DWORD *)v24 = 1162897011;
    goto LABEL_28;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v22 = USBPORT_RootHub_PortRequest(a1, a2, 3);
    v23 = *(_QWORD *)(a1 + 64);
    v8 = v22;
    if ( !*(_QWORD *)(v23 + 40) )
      return (unsigned int)v8;
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 1397778035;
LABEL_28:
    *(_QWORD *)(v24 + 8) = *(unsigned __int16 *)(a2 + 4);
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = v8;
    return (unsigned int)v8;
  }
  if ( v21 == 2 )
  {
    v8 = (int)USBPORT_RootHub_PortRequest(a1, a2, 0);
    v36 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v36 + 40) )
    {
      v37 = *(_QWORD *)(v36 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
      *(_DWORD *)v37 = 1381000819;
      *(_QWORD *)(v37 + 8) = *(unsigned __int16 *)(a2 + 4);
      *(_QWORD *)(v37 + 16) = 0LL;
      *(_QWORD *)(v37 + 24) = v8;
    }
  }
  return (unsigned int)v8;
}
