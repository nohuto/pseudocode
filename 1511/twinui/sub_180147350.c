/*
 * XREFs of sub_180147350 @ 0x180147350
 * Callers:
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180147350(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  v4 = -2147316575;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v4 = 0;
    *(_OWORD *)a2 = *(_OWORD *)v5;
    *(_QWORD *)(a2 + 16) = *(_QWORD *)(v5 + 16);
  }
  if ( v4 < 0 )
    goto LABEL_10;
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
      memmove(*(void **)(a1 + 16), (const void *)(*(_QWORD *)(a1 + 16) + 24LL), 24 * v7);
    --*(_QWORD *)(a1 + 24);
    v4 = 0;
  }
  else
  {
    v4 = -2147316575;
  }
  *(_DWORD *)(a1 + 68) = *(_DWORD *)a2;
  if ( v4 < 0 )
LABEL_10:
    *(_BYTE *)(a1 + 64) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 48));
  return (unsigned int)v4;
}
