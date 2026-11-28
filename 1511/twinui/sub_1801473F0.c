/*
 * XREFs of sub_1801473F0 @ 0x1801473F0
 * Callers:
 *     sub_180146ED8 @ 0x180146ED8 (sub_180146ED8.c)
 * Callees:
 *     sub_18001F5A4 @ 0x18001F5A4 (sub_18001F5A4.c)
 */

__int64 __fastcall sub_1801473F0(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx

  v4 = -2147467259;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  v6 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 72) && *(_DWORD *)a2 != 2 )
  {
    if ( v6 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24 * v6 - 24) == 1 )
        goto LABEL_6;
    }
    else if ( *(_DWORD *)(a1 + 68) == 1 )
    {
      goto LABEL_6;
    }
  }
  v7 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( v7 != *(_QWORD *)(a1 + 40) || (v4 = sub_18001F5A4((_QWORD *)(a1 + 16), v7 + 1, v5), v4 >= 0) )
  {
    ++*(_QWORD *)(a1 + 24);
    v8 = *(_QWORD *)(a1 + 16) + 8 * (3LL * *(_QWORD *)(a1 + 24) - 3);
    if ( v8 )
    {
      *(_OWORD *)v8 = *(_OWORD *)a2;
      *(_QWORD *)(v8 + 16) = *(_QWORD *)(a2 + 16);
    }
  }
LABEL_6:
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 48));
  return (unsigned int)v4;
}
