/*
 * XREFs of sub_18056E0D0 @ 0x18056E0D0
 * Callers:
 *     sub_18056E004 @ 0x18056E004 (sub_18056E004.c)
 * Callees:
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_18056E128 @ 0x18056E128 (sub_18056E128.c)
 */

__int64 __fastcall sub_18056E0D0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r11
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  result = sub_18005756C(L"devlicense", 0x7FFFFFFFuLL, &v4);
  if ( (int)result < 0 )
    goto LABEL_4;
  v3 = v4;
  if ( v4 != (unsigned int)v4 )
  {
    result = 2147942934LL;
LABEL_4:
    v3 = (unsigned int)v4;
    goto LABEL_5;
  }
  result = 0LL;
LABEL_5:
  if ( (int)result >= 0 )
    return sub_18056E128(v3, (unsigned int)v3, v2);
  return result;
}
