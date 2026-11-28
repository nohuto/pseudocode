/*
 * XREFs of sub_180046210 @ 0x180046210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C324C @ 0x1800C324C (sub_1800C324C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803EA190 @ 0x1803EA190 (sub_1803EA190.c)
 *     sub_1803EA208 @ 0x1803EA208 (sub_1803EA208.c)
 *     sub_1803EA2B4 @ 0x1803EA2B4 (sub_1803EA2B4.c)
 */

__int64 __fastcall sub_180046210(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a3 )
  {
    if ( (_DWORD)a3 == 1 )
    {
      v4 = sub_1803EA190(a1 - 136);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 71LL;
        goto LABEL_15;
      }
    }
    else
    {
      if ( (int)a3 <= 10 )
        return 0LL;
      if ( (int)a3 <= 12 )
      {
        LOBYTE(a3) = (_DWORD)a3 == 11;
        v4 = sub_1803EA208(a1 - 136, a2, a3);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 75LL;
          goto LABEL_15;
        }
      }
      else
      {
        if ( (_DWORD)a3 != 13 )
          return 0LL;
        v4 = sub_1803EA2B4(a1 - 136);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 78LL;
LABEL_15:
          sub_1800E45D0(retaddr, v6, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", (unsigned int)v4);
        }
      }
    }
  }
  else
  {
    v4 = sub_1800C324C(a1 - 136);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 68LL;
      goto LABEL_15;
    }
  }
  return v5;
}
