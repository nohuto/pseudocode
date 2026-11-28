/*
 * XREFs of NtfsRestartInsertSimpleAllocation @ 0x1C00BA518
 * Callers:
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     InsertSimpleAllocation @ 0x1C00BA3E0 (InsertSimpleAllocation.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 */

__int64 __fastcall NtfsRestartInsertSimpleAllocation(const void **Src, __int64 a2, _WORD *a3)
{
  __int64 v4; // rsi
  const void *v6; // rdx
  __int64 result; // rax

  v4 = a2 + 24;
  memmove((char *)a3 + *((unsigned __int16 *)Src + 4), a3, a2 + 24 + *(unsigned int *)(a2 + 28) - (_QWORD)a3);
  if ( *((__int16 *)Src + 6) >= 0 )
  {
    memmove(a3, Src, *((unsigned __int16 *)Src + 4));
  }
  else
  {
    memmove(a3, Src, 0x10uLL);
    memmove(a3 + 8, Src[2], *((unsigned __int16 *)Src + 5));
    v6 = Src[3];
    if ( v6 )
      memmove((char *)a3 + *(unsigned __int16 *)Src, v6, *((unsigned __int16 *)Src + 1));
    a3[6] &= ~0x8000u;
  }
  result = *((unsigned __int16 *)Src + 4);
  *(_DWORD *)(v4 + 4) += result;
  return result;
}
