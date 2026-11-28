/*
 * XREFs of NtfsSetupSubrequest @ 0x1C00112B4
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C000F880 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C001AA90 (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsAdvanceMdl @ 0x1C003A640 (NtfsAdvanceMdl.c)
 *     Template_ixqzr2 @ 0x1C003C670 (Template_ixqzr2.c)
 */

__int64 NtfsSetupSubrequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r13
  __int16 v4; // bp
  char v5; // r12
  __int64 v7; // r15
  __int64 Irp; // rbx
  int v10; // r15d
  __int64 v11; // rsi
  char v12; // cl
  __int64 v13; // rax
  __int64 v15; // rax
  void *v16; // rsi
  struct _MDL *Mdl; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  int v21; // ecx
  int v22; // r8d
  void *v23; // rdx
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
  if ( *(_DWORD *)(a2 + 24) || (**(_DWORD **)(a1 + 168) & 0x4000) == 0 && ((_DWORD)v27 || (v29 & 0x100) == 0) )
  {
    LOBYTE(a3) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL) + 76LL) + 1;
    Irp = IoMakeAssociatedIrpEx(a2, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL), a3);
    if ( Irp )
    {
      v15 = *(_QWORD *)(a2 + 8);
      if ( v15 )
        v16 = (void *)(v7 + *(_QWORD *)(v15 + 32) + *(unsigned int *)(v15 + 44));
      else
        v16 = (void *)(*(_QWORD *)(a2 + 112) + v7);
      Mdl = IoAllocateMdl(v16, Length, 0, 0, (PIRP)Irp);
      if ( Mdl )
      {
        v10 = Length;
        IoBuildPartialMdl(*(PMDL *)(a2 + 8), Mdl, v16, Length);
        *(_QWORD *)(Irp + 184) -= 72LL;
        --*(_BYTE *)(Irp + 67);
        v18 = *(_QWORD *)(Irp + 184);
        *(_BYTE *)v18 = *(_BYTE *)(a1 + 24);
        *(_DWORD *)(v18 + 8) = v10;
        *(_QWORD *)(v18 + 24) = v24;
        v19 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v19 - 8) = 0LL;
        *(_QWORD *)(v19 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_BYTE *)(v19 - 69) = -32;
        goto LABEL_8;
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
  v10 = Length;
LABEL_8:
  v11 = *(_QWORD *)(Irp + 184);
  if ( *(int *)(v3 + 184) >= 0 )
    goto LABEL_9;
  if ( *(_DWORD *)(v3 + 240) != 128 )
    goto LABEL_9;
  v20 = *(_QWORD *)(v3 + 488);
  if ( !v20 || (v30 & 6) != 0 || !qword_1C007F270 )
    goto LABEL_9;
  if ( (int)qword_1C007F270(
              (__int64 *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v3 + 168) + 88LL) + 356LL),
              v20,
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
      v23 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_37:
      Template_ixqzr2(
        v21,
        (_DWORD)v23,
        v22,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 168) + 88LL) + 432LL),
        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 8LL));
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
  {
    v23 = &EFS_OFFLOADING_READ_FILE;
    goto LABEL_37;
  }
LABEL_9:
  if ( (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 )
    LOBYTE(v4) = v4 | 4;
  v12 = *(_BYTE *)(a1 + 24);
  v13 = v26;
  *(_BYTE *)(v11 - 72) = v12;
  *(_BYTE *)(v11 - 70) = v4;
  *(_DWORD *)(v11 - 64) = v10;
  *(_QWORD *)(v11 - 48) = v13;
  if ( v12 == 3 && (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    *(_BYTE *)(v11 - 70) = v4 | 1;
    *(_DWORD *)(v11 - 56) = *(unsigned __int8 *)(a1 + 420) | 0x52434E00;
  }
  return Irp;
}
