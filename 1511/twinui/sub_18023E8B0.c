/*
 * XREFs of sub_18023E8B0 @ 0x18023E8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023FBB0 @ 0x18023FBB0 (sub_18023FBB0.c)
 *     sub_18023FE20 @ 0x18023FE20 (sub_18023FE20.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_180250714 @ 0x180250714 (sub_180250714.c)
 *     sub_18025BD20 @ 0x18025BD20 (sub_18025BD20.c)
 *     sub_18025BF88 @ 0x18025BF88 (sub_18025BF88.c)
 */

__int64 __fastcall sub_18023E8B0(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  result = sub_180246064(a1 - 112);
  if ( (int)result >= 0 )
  {
    result = sub_18025BD20();
    if ( (int)result >= 0 )
    {
      result = sub_18023FE20(a1, &v3, 0LL);
      if ( (int)result >= 0 )
      {
        if ( v3 )
        {
          v3 = 0;
          result = sub_18023FBB0(a1, &v3, 0LL);
          if ( (int)result >= 0 )
          {
            if ( v3 )
            {
              result = sub_18025BF88(*(_QWORD *)(a1 + 496));
              if ( (int)result >= 0 )
                return sub_180250714();
            }
          }
        }
      }
    }
  }
  return result;
}
