/*
 * XREFs of USBPORT_AxCsqRemoveIrp @ 0x1C0036420
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_AxFindIrpCsq @ 0x1C0036910 (USBPORT_AxFindIrpCsq.c)
 *     USBPORT_AssertListEntryLog @ 0x1C0037190 (USBPORT_AssertListEntryLog.c)
 *     USBPORT_IsLinked @ 0x1C0037358 (USBPORT_IsLinked.c)
 */

void __fastcall USBPORT_AxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  ULONG_PTR IrpCsq; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 **v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  ULONG_PTR v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  char *v29; // rbx
  char *v30; // rax
  char **v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx

  v2 = Csq - 880;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 810711105;
    *(_QWORD *)(v6 + 8) = Irp;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  IrpCsq = USBPORT_AxFindIrpCsq(*((_QWORD *)v2 + 2), Irp);
  v8 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 827488321;
    *(_QWORD *)(v9 + 8) = Irp;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = IrpCsq;
  }
  USBPORT_AssertSig(IrpCsq, *(_DWORD *)(IrpCsq + 64), 0x58726261u);
  v10 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 844265537;
    *(_QWORD *)(v11 + 8) = Irp;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = IrpCsq;
  }
  USBPORT_AssertListEntryLog(v4, IrpCsq);
  v12 = *(_QWORD *)IrpCsq;
  v13 = *(_QWORD **)(IrpCsq + 8);
  if ( *(_QWORD *)(*(_QWORD *)IrpCsq + 8LL) != IrpCsq || *v13 != IrpCsq )
    __fastfail(3u);
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  *(_QWORD *)IrpCsq = 0LL;
  *(_QWORD *)(IrpCsq + 8) = 0LL;
  *(_DWORD *)(IrpCsq + 168) = 0;
  if ( (unsigned __int8)USBPORT_IsLinked(IrpCsq + 16) )
  {
    v15 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 861042753;
      *(_QWORD *)(v16 + 8) = Irp;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = IrpCsq;
    }
    USBPORT_AssertListEntryLog(v4, v14);
    v18 = *v17;
    v19 = (_QWORD *)v17[1];
    if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v19 != v17 )
      __fastfail(3u);
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    *v17 = 0LL;
    v17[1] = 0LL;
    v20 = (__int64 **)(IrpCsq + 152);
    while ( *v20 != (__int64 *)v20 )
    {
      v21 = *v20;
      v22 = **v20;
      if ( (__int64 **)(*v20)[1] != v20 || *(__int64 **)(v22 + 8) != v21 )
        __fastfail(3u);
      *v20 = (__int64 *)v22;
      v23 = v21 - 41;
      *(_QWORD *)(v22 + 8) = v20;
      v24 = *(_QWORD *)(v4 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 877819969;
        *(_QWORD *)(v25 + 8) = v23;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = IrpCsq;
      }
      v23[43] = 0LL;
      *v21 = 0LL;
      v23[42] = 0LL;
    }
    v26 = USBPORT_EndpointFromHandle(*(_QWORD *)(IrpCsq + 120));
    v27 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 894597185;
      *(_QWORD *)(v28 + 8) = v26;
      *(_QWORD *)(v28 + 16) = 0LL;
      *(_QWORD *)(v28 + 24) = IrpCsq;
    }
    *(_QWORD *)(v26 + 56) = 0LL;
    v29 = (char *)(IrpCsq + 48);
    v30 = v2 + 4552;
    v31 = (char **)*((_QWORD *)v2 + 570);
    *(_QWORD *)v29 = v2 + 4552;
    *((_QWORD *)v29 + 1) = v31;
    if ( *v31 != v2 + 4552 )
      __fastfail(3u);
LABEL_40:
    *v31 = v29;
    *((_QWORD *)v30 + 1) = v29;
    return;
  }
  if ( (unsigned __int8)USBPORT_IsLinked(IrpCsq + 32) )
  {
    v33 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v33 + 40) )
    {
      v34 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v34 = 911374401;
      *(_QWORD *)(v34 + 8) = Irp;
      *(_QWORD *)(v34 + 16) = 0LL;
      *(_QWORD *)(v34 + 24) = IrpCsq;
    }
    USBPORT_AssertListEntryLog(v4, v32);
    v36 = *v35;
    v37 = (_QWORD *)v35[1];
    if ( *(_QWORD **)(*v35 + 8LL) != v35 || (_QWORD *)*v37 != v35 )
      __fastfail(3u);
    *v37 = v36;
    v29 = (char *)(IrpCsq + 48);
    *(_QWORD *)(v36 + 8) = v37;
    v30 = v2 + 4552;
    *v35 = 0LL;
    v35[1] = 0LL;
    v31 = (char **)*((_QWORD *)v2 + 570);
    *(_QWORD *)v29 = v2 + 4552;
    *((_QWORD *)v29 + 1) = v31;
    if ( *v31 != v2 + 4552 )
      __fastfail(3u);
    goto LABEL_40;
  }
  v38 = *(_QWORD *)(v4 + 64);
  if ( !*(_DWORD *)(IrpCsq + 172) )
  {
    if ( *(_QWORD *)(v38 + 40) )
    {
      v39 = *(_QWORD *)(v38 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
      *(_DWORD *)v39 = 928151617;
      *(_QWORD *)(v39 + 8) = Irp;
      *(_QWORD *)(v39 + 16) = 0LL;
      *(_QWORD *)(v39 + 24) = IrpCsq;
    }
    v30 = v2 + 4552;
    v29 = (char *)(IrpCsq + 48);
    v31 = (char **)*((_QWORD *)v2 + 570);
    *(_QWORD *)v29 = v2 + 4552;
    *((_QWORD *)v29 + 1) = v31;
    if ( *v31 != v2 + 4552 )
      __fastfail(3u);
    goto LABEL_40;
  }
  if ( *(_QWORD *)(v38 + 40) )
  {
    v40 = *(_QWORD *)(v38 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
    *(_DWORD *)v40 = 944928833;
    *(_QWORD *)(v40 + 8) = Irp;
    *(_QWORD *)(v40 + 16) = 0LL;
    *(_QWORD *)(v40 + 24) = IrpCsq;
  }
}
