/*
 * XREFs of sub_18053B1D0 @ 0x18053B1D0
 * Callers:
 *     sub_180539C58 @ 0x180539C58 (sub_180539C58.c)
 *     sub_180539EA8 @ 0x180539EA8 (sub_180539EA8.c)
 *     sub_18053B23C @ 0x18053B23C (sub_18053B23C.c)
 *     sub_18053F550 @ 0x18053F550 (sub_18053F550.c)
 *     sub_18053F5F4 @ 0x18053F5F4 (sub_18053F5F4.c)
 *     sub_18053F868 @ 0x18053F868 (sub_18053F868.c)
 *     sub_18053FB98 @ 0x18053FB98 (sub_18053FB98.c)
 *     sub_18053FC70 @ 0x18053FC70 (sub_18053FC70.c)
 *     sub_18053FD60 @ 0x18053FD60 (sub_18053FD60.c)
 *     sub_180541840 @ 0x180541840 (sub_180541840.c)
 *     sub_180541900 @ 0x180541900 (sub_180541900.c)
 * Callees:
 *     sub_1804D09A0 @ 0x1804D09A0 (sub_1804D09A0.c)
 */

__int64 __fastcall sub_18053B1D0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804D09A0(v1);
  }
  return result;
}
