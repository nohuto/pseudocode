/*
 * XREFs of NtfsGetNextViewEntry @ 0x1C011A5F4
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 * Callees:
 *     NtOfsFreeReadContext @ 0x1C011AE5C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011AEAC (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsGetNextViewEntry(int a1, __int64 *a2, _QWORD *a3, __int64 *a4)
{
  __int64 v5; // r14
  _DWORD *v7; // r15
  __int64 v8; // r9
  __int64 v10; // rdx
  __int64 result; // rax
  int v12; // ebp
  __int64 v13; // rdx
  void *v14; // rcx
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = 1;
  v5 = (__int64)(a4 + 4);
  *((_DWORD *)a4 + 8) = 0;
  v7 = a4 + 6;
  v8 = a4[3];
  v10 = *a4;
  *v7 = 0;
  result = NtOfsReadRecords(a1, v10, (__int64)DummyCompareValues, v8, (__int64)&v15, v5, 80, a4 + 8);
  v12 = result;
  if ( a4[3] )
  {
    v13 = a4[1];
    v14 = *(void **)(v13 + 152);
    if ( v14 )
    {
      if ( (*(_DWORD *)(v13 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v14);
      else
        ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(a4[1] + 152) = 0LL;
      _InterlockedAnd((volatile signed __int32 *)(a4[1] + 4), 0xFEFFFFFF);
    }
    _InterlockedOr((volatile signed __int32 *)(a4[1] + 4), 0x1000000u);
    result = *(_QWORD *)a4[2];
    *(_QWORD *)(a4[1] + 152) = result;
    a4[3] = 0LL;
  }
  if ( v12 < 0 )
  {
    *a2 = 0LL;
    *a3 = 0LL;
  }
  else
  {
    *a2 = v5;
    *a3 = v7;
  }
  return result;
}
