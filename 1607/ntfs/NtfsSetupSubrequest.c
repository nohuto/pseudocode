/*
 * XREFs of NtfsSetupSubrequest @ 0x1C0009618
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0008910 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0020B3C (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAdvanceMdl @ 0x1C0036CA0 (NtfsAdvanceMdl.c)
 *     Template_ixqzr2 @ 0x1C0038E80 (Template_ixqzr2.c)
 */

__int64 NtfsSetupSubrequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r13
  __int16 v4; // bp
  char v5; // r12
  __int64 v7; // r15
  __int64 Irp; // rdi
  __int64 v10; // rax
  void *v11; // rsi
  struct _MDL *Mdl; // rax
  int v13; // r15d
  __int64 v14; // rsi
  __int64 v15; // r8
  int v16; // ecx
  int v17; // r8d
  __int64 v19; // rcx
  __int64 v20; // rax
  void *v21; // rdx
  char v22; // cl
  __int64 v23; // rax
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v26; // [rsp+90h] [rbp+28h]
  __int64 v27; // [rsp+98h] [rbp+30h]
  __int64 Length; // [rsp+A0h] [rbp+38h]
  __int64 v29; // [rsp+A8h] [rbp+40h]
  __int64 v30; // [rsp+B0h] [rbp+48h]
  va_list va1; // [rsp+B8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _QWORD);
  v27 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v29 = va_arg(va1, _QWORD);
  v30 = va_arg(va1, _QWORD);
  v3 = a3;
  v4 = v29;
  v5 = *(_BYTE *)(a1 + 8) & 1;
  v7 = (unsigned int)v27;
  if ( *(_DWORD *)(a2 + 24)
    || (**(_DWORD **)(a1 + 168) & 0x4000) == 0
    && ((unsigned int)EvaluateCurrentState(&g_Feature_3295831352_63259247_FeatureDescriptorDetails)
     && (**(_DWORD **)(a1 + 168) & 0x2000) != 0
     || (_DWORD)v7
     || (v4 & 0x100) == 0) )
  {
    LOBYTE(a3) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL) + 76LL) + 1;
    Irp = IoMakeAssociatedIrpEx(a2, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL), a3);
    if ( Irp )
    {
      v10 = *(_QWORD *)(a2 + 8);
      if ( v10 )
        v11 = (void *)(v7 + *(_QWORD *)(v10 + 32) + *(unsigned int *)(v10 + 44));
      else
        v11 = (void *)(*(_QWORD *)(a2 + 112) + v7);
      Mdl = IoAllocateMdl(v11, Length, 0, 0, (PIRP)Irp);
      if ( Mdl )
      {
        v13 = Length;
        IoBuildPartialMdl(*(PMDL *)(a2 + 8), Mdl, v11, Length);
        *(_QWORD *)(Irp + 184) -= 72LL;
        --*(_BYTE *)(Irp + 67);
        v19 = *(_QWORD *)(Irp + 184);
        *(_BYTE *)v19 = *(_BYTE *)(a1 + 24);
        *(_DWORD *)(v19 + 8) = v13;
        *(_QWORD *)(v19 + 24) = v24;
        v20 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v20 - 8) = 0LL;
        *(_QWORD *)(v20 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_BYTE *)(v20 - 69) = -32;
        goto LABEL_18;
      }
      IoFreeIrp((PIRP)Irp);
    }
    if ( !v5 )
      return 0LL;
    **(_DWORD **)(a1 + 168) |= 0x4000u;
    if ( (v4 & 0x200) != 0 )
      return 0LL;
  }
  Irp = a2;
  if ( (_DWORD)v7 )
    NtfsAdvanceMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v7);
  v13 = Length;
LABEL_18:
  v14 = *(_QWORD *)(Irp + 184);
  if ( *(int *)(v3 + 184) >= 0 )
    goto LABEL_34;
  if ( *(_DWORD *)(v3 + 240) != 128 )
    goto LABEL_34;
  v15 = *(_QWORD *)(v3 + 488);
  if ( !v15 || (v30 & 6) != 0 || !qword_1C0078F10 )
    goto LABEL_34;
  if ( (int)qword_1C0078F10(
              (__int64 *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v3 + 168) + 88LL) + 356LL),
              v15,
              Irp) < 0 )
  {
    if ( Irp != a2 )
      IoFreeIrp((PIRP)Irp);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 24) == 4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
    {
      v21 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_33:
      Template_ixqzr2(
        v16,
        (_DWORD)v21,
        v17,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 168) + 88LL) + 432LL),
        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 8LL));
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
  {
    v21 = &EFS_OFFLOADING_READ_FILE;
    goto LABEL_33;
  }
LABEL_34:
  if ( (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 )
    LOBYTE(v4) = v4 | 4;
  v22 = *(_BYTE *)(a1 + 24);
  v23 = v26;
  *(_BYTE *)(v14 - 72) = v22;
  *(_BYTE *)(v14 - 70) = v4;
  *(_DWORD *)(v14 - 64) = v13;
  *(_QWORD *)(v14 - 48) = v23;
  if ( v22 == 3 && (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    *(_BYTE *)(v14 - 70) = v4 | 1;
    *(_DWORD *)(v14 - 56) = *(unsigned __int8 *)(a1 + 420) | 0x52434E00;
  }
  return Irp;
}
