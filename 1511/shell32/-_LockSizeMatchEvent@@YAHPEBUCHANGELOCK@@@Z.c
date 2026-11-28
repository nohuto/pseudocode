/*
 * XREFs of ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x180109A34
 * Callers:
 *     ?IsValid@CHANGELOCK@@QEBAHXZ @ 0x1800CD7B4 (-IsValid@CHANGELOCK@@QEBAHXZ.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 */

_BOOL8 __fastcall _LockSizeMatchEvent(const struct CHANGELOCK *a1)
{
  int v2; // ebx
  __int64 v3; // rdx

  v2 = (ILGetSizeAndDepth(*((_QWORD *)a1 + 1), 0LL) + 7) & 0xFFFFFFF8;
  return v2 + (unsigned int)ILGetSizeAndDepth(*((_QWORD *)a1 + 2), v3) + 48 == *(_DWORD *)(*((_QWORD *)a1 + 3) + 4LL);
}
