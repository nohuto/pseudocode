/*
 * XREFs of LfsSetDurableLsn @ 0x1C00A2B4C
 * Callers:
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0005230 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005468 (LfsReleaseLch.c)
 */

void __fastcall LfsSetDurableLsn(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  _QWORD *i; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 && (*(_DWORD *)(v3 + 428) & 0x400) == 0 )
  {
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v3 + 200) + 8LL)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v3 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( *(_QWORD *)(v3 + 296) < a2 )
    {
      *(_QWORD *)(v3 + 296) = a2;
      v4 = (_QWORD *)(v3 + 328);
      for ( i = *(_QWORD **)(v3 + 328); i != v4 && *(_QWORD *)(v3 + 296) >= i[5]; i = (_QWORD *)*v4 )
      {
        v6 = *i;
        v7 = (_QWORD *)i[1];
        if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v7 != i )
          __fastfail(3u);
        *v7 = v6;
        *(_QWORD *)(v6 + 8) = v7;
        KeSetEvent((PRKEVENT)(i + 2), 0, 0);
      }
    }
  }
  LfsReleaseLch(a1);
}
