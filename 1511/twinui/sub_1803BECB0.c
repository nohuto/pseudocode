/*
 * XREFs of sub_1803BECB0 @ 0x1803BECB0
 * Callers:
 *     sub_1803BB2B8 @ 0x1803BB2B8 (sub_1803BB2B8.c)
 *     sub_1803BDA98 @ 0x1803BDA98 (sub_1803BDA98.c)
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 *     sub_1803BEB2C @ 0x1803BEB2C (sub_1803BEB2C.c)
 * Callees:
 *     sub_1803BA9B8 @ 0x1803BA9B8 (sub_1803BA9B8.c)
 */

__int64 __fastcall sub_1803BECB0(__int64 a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 848);
  result = (unsigned int)_InterlockedCompareExchange(v1, 1, 0);
  if ( !(_DWORD)result )
  {
    *(_BYTE *)(a1 + 856) = 1;
    return sub_1803BA9B8(*(_QWORD *)(a1 + 368), (__int64)v1, 1LL);
  }
  return result;
}
