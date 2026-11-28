/*
 * XREFs of FlpDeleteGroupUnderLock @ 0x1C00C2424
 * Callers:
 *     Fl8AddGroup @ 0x1C00A96F0 (Fl8AddGroup.c)
 *     Fl8DeleteGroup @ 0x1C00C23E0 (Fl8DeleteGroup.c)
 * Callees:
 *     FlpSerializedNdisRequestUnderLock @ 0x1C00A988C (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpDeleteGroupUnderLock(char *Context, __int64 a2)
{
  signed __int64 v4; // rax
  bool v5; // zf
  bool v6; // sf
  bool v7; // of
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx

  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 32), 0xFFFFFFFFFFFFFFFFuLL);
  v7 = __OFSUB__(v4, 1LL);
  v5 = v4 == 1;
  v6 = v4 - 1 < 0;
  result = v4 - 1;
  if ( v6 ^ v7 | v5 )
  {
    if ( result )
      __fastfail(0xEu);
    v9 = a2 + 16;
    v10 = *(_QWORD *)(a2 + 16);
    v11 = *(_QWORD **)(v9 + 8);
    if ( *(_QWORD *)(v10 + 8) != v9 || *v11 != v9 )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    --*((_DWORD *)Context + 58);
    FlpSerializedNdisRequestUnderLock(Context, (__int64)FlpSerializedNdisDeleteGroupWorker, 0LL, 0LL, 0LL, 0LL);
    return FsbFree(a2);
  }
  return result;
}
