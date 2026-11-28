/*
 * XREFs of NtfsOplockPrePostIrp @ 0x1C01A95F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 */

void __fastcall NtfsOplockPrePostIrp(_DWORD *Context, _QWORD *Irp, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  const void *v6; // rdx
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  PIRP TopLevelIrp; // rax

  Context[1] &= ~0x20000000u;
  v4 = *((_QWORD *)Context + 21);
  *((_QWORD *)Context + 9) = Irp;
  v5 = Irp[23];
  v6 = *(const void **)(v4 + 40);
  v7 = *(void **)(v4 + 8);
  if ( v6 != v7 && v6 )
  {
    memmove(v7, v6, *(unsigned __int16 *)(v4 + 34));
    ExFreePoolWithTag(*(PVOID *)(v4 + 40), 0);
    *(_QWORD *)(v4 + 40) = 0LL;
  }
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL) + 16LL) = *(_DWORD *)(v4 + 56);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL) + 20LL) = *(_DWORD *)(v4 + 60);
  *(_DWORD *)(*(_QWORD *)(v5 + 8) + 16LL) = *(_DWORD *)(v4 + 64);
  v8 = *(void **)(v4 + 24);
  if ( v8 && *(void **)(v4 + 8) != v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  v9 = *(_QWORD *)(v4 + 136);
  if ( v9 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v9 + 24) + 104LL, *(_QWORD *)(v9 + 24) + 144LL, a3);
    --*(_DWORD *)(*(_QWORD *)(v4 + 136) + 192LL);
    FsRtlReleaseHeaderMutex(
      *(_QWORD *)(*(_QWORD *)(v4 + 136) + 24LL) + 104LL,
      *(_QWORD *)(*(_QWORD *)(v4 + 136) + 24LL) + 144LL);
    *(_QWORD *)(v4 + 136) = 0LL;
  }
  if ( (*(_DWORD *)(v4 + 172) & 0x400) != 0 )
  {
    v10 = *(_QWORD *)(v4 + 144);
    if ( !v10 || (v11 = *(_QWORD *)(v10 + 168), v11 == *(_QWORD *)(v4 + 112)) )
    {
      v12 = *(_QWORD *)(v4 + 112);
      if ( v12 )
      {
        NtfsReleaseFcb((__int64)Context, v12, a3);
        *(_QWORD *)(v4 + 112) = 0LL;
      }
    }
    else
    {
      NtfsReleaseFcb((__int64)Context, v11, a3);
    }
  }
  if ( (*(_DWORD *)(v4 + 172) & 0x800) != 0 )
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)Context + 8) + 2232LL));
  if ( !*(_QWORD *)(v4 + 72) && (Context[2] & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 3) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    Context[2] &= ~0x100000u;
  }
  Context[1] |= 0x400u;
  NtfsCleanupIrpContext((__int64)Context, 0LL, a3);
  *(_OWORD *)(*(_QWORD *)(v4 + 48) + 88LL) = *(_OWORD *)v4;
}
