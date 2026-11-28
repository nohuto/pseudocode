/*
 * XREFs of sub_180245540 @ 0x180245540
 * Callers:
 *     sub_180245190 @ 0x180245190 (sub_180245190.c)
 * Callees:
 *     sub_18023F9B0 @ 0x18023F9B0 (sub_18023F9B0.c)
 *     sub_18023FA40 @ 0x18023FA40 (sub_18023FA40.c)
 *     sub_18023FE20 @ 0x18023FE20 (sub_18023FE20.c)
 */

__int64 __fastcall sub_180245540(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  result = sub_18023FE20(a1, &v6, 0LL);
  if ( (int)result < 0 )
    return result;
  result = sub_18023FA40(a1, &v5, 0LL);
  if ( (int)result < 0 )
    return result;
  result = sub_18023F9B0(a1, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( !v6 )
      goto LABEL_10;
    if ( v5 )
      goto LABEL_8;
    if ( *(_BYTE *)(a1 + 124) )
    {
LABEL_10:
      *a2 = 1;
      return result;
    }
  }
  if ( !v5 )
    return result;
LABEL_8:
  if ( !v7 && *(_BYTE *)(a1 + 125) )
    goto LABEL_10;
  return result;
}
