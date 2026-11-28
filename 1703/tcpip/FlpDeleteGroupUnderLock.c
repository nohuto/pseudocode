/*
 * XREFs of FlpDeleteGroupUnderLock @ 0x1C00BA89C
 * Callers:
 *     Fl8AddGroup @ 0x1C0088F30 (Fl8AddGroup.c)
 *     Fl8DeleteGroup @ 0x1C00BA840 (Fl8DeleteGroup.c)
 * Callees:
 *     FlpSerializedNdisRequestUnderLock @ 0x1C0089170 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpDeleteGroupUnderLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rdx

  result = 0xFFFFLL;
  if ( (*(_WORD *)(a2 + 32))-- == 1 )
  {
    v5 = a2 + 16;
    v6 = *(_QWORD *)(a2 + 16);
    v7 = *(_QWORD **)(a2 + 24);
    if ( *(_QWORD *)(v6 + 8) != v5 || *v7 != v5 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    --*(_DWORD *)(a1 + 232);
    FlpSerializedNdisRequestUnderLock((char *)a1, (__int64)FlpSerializedNdisDeleteGroupWorker, 0LL, 0LL, 0LL, 0LL);
    return FsbFree(a2);
  }
  return result;
}
