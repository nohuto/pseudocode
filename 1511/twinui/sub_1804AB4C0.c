/*
 * XREFs of sub_1804AB4C0 @ 0x1804AB4C0
 * Callers:
 *     sub_1804AB720 @ 0x1804AB720 (sub_1804AB720.c)
 *     sub_1804AD1E8 @ 0x1804AD1E8 (sub_1804AD1E8.c)
 *     sub_1804AD2D0 @ 0x1804AD2D0 (sub_1804AD2D0.c)
 *     sub_1804AEE40 @ 0x1804AEE40 (sub_1804AEE40.c)
 *     sub_1804B0EE8 @ 0x1804B0EE8 (sub_1804B0EE8.c)
 *     sub_1804B25B8 @ 0x1804B25B8 (sub_1804B25B8.c)
 *     sub_1804B59C4 @ 0x1804B59C4 (sub_1804B59C4.c)
 *     sub_1805CCF40 @ 0x1805CCF40 (sub_1805CCF40.c)
 * Callees:
 *     sub_1805CB228 @ 0x1805CB228 (sub_1805CB228.c)
 */

__int64 __fastcall sub_1804AB4C0(volatile signed __int32 **a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rcx
  unsigned __int32 v4; // ebx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = _InterlockedDecrement(v3);
    if ( !v4 )
      sub_1805CB228();
    return v4;
  }
  return result;
}
