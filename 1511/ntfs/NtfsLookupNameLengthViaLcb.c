/*
 * XREFs of NtfsLookupNameLengthViaLcb @ 0x1C0044848
 * Callers:
 *     NtfsConstructFilePath @ 0x1C003F0D4 (NtfsConstructFilePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLookupNameLengthViaLcb(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r8d
  _QWORD *v3; // r9
  __int64 v4; // rax
  char v5; // r10
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rax

  v2 = 0;
  v3 = (_QWORD *)(a1 + 40);
  *a2 = 0;
  if ( (_QWORD *)*v3 != v3 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    v5 = 1;
    while ( 1 )
    {
      v7 = *v3 - 48LL;
      if ( v7 == *(_QWORD *)(v4 + 224) )
        break;
      if ( v5 )
        v5 = 0;
      else
        v2 += 2;
      v2 += *(unsigned __int16 *)(v7 + 104);
      v6 = *(_QWORD *)(*(_QWORD *)(v7 + 24) + 168LL);
      v3 = (_QWORD *)(v6 + 40);
      if ( (_QWORD *)*v3 == v3 )
        return v2;
      v4 = *(_QWORD *)(v6 + 88);
    }
    v2 += 2;
    goto LABEL_12;
  }
  v8 = *(unsigned int *)(a1 + 8);
  if ( (unsigned int)v8 <= 0xA )
  {
    v2 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v8);
LABEL_12:
    *a2 = 1;
  }
  return v2;
}
