/*
 * XREFs of sub_1800AB990 @ 0x1800AB990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18000B7B0 @ 0x18000B7B0 (sub_18000B7B0.c)
 *     sub_18000B84C @ 0x18000B84C (sub_18000B84C.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803C5DC8 @ 0x1803C5DC8 (sub_1803C5DC8.c)
 *     sub_1803C66D0 @ 0x1803C66D0 (sub_1803C66D0.c)
 */

__int64 __fastcall sub_1800AB990(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r8d
  unsigned int v13; // edx
  int v14; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
    return 0LL;
  v4 = a1 - 32;
  if ( a3 != a1 - 32 )
    return 0LL;
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      v7 = sub_18000B7B0(a1 - 32);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 263LL;
        goto LABEL_19;
      }
    }
    else
    {
      if ( a4 != 6 )
      {
        if ( a4 == 2 )
        {
          sub_1801352B4(a1 + 864, 0LL);
          v10 = sub_1800AF43C();
          if ( (unsigned __int8)sub_1800C8618(v10) )
            sub_1803C66D0(v4);
          return 0LL;
        }
        if ( a4 == 3 )
        {
          v11 = a1 + 872;
        }
        else
        {
          if ( a4 != 4 )
          {
            if ( a4 == 5 )
            {
              v6 = *(_BYTE *)(a1 + 944) == 0;
              *(_BYTE *)(a1 + 901) = 1;
              if ( !v6 )
              {
                v12 = *(_DWORD *)(a1 + 940);
                v13 = *(_DWORD *)(a1 + 936);
                *(_BYTE *)(a1 + 944) = 0;
                v14 = sub_180009AF0(a1 - 16, v13, v12);
                if ( v14 < 0 )
                  sub_180145174(
                    retaddr,
                    293LL,
                    "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                    (unsigned int)v14);
              }
            }
            return 0LL;
          }
          v11 = a1 + 888;
        }
        sub_1801352B4(v11, 0LL);
        return 0LL;
      }
      v7 = sub_18000B84C(a1 - 32);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 267LL;
LABEL_19:
        sub_1800E45D0(retaddr, v9, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v7);
      }
    }
  }
  else
  {
    v7 = sub_1803C5DC8(a1 - 32);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 259LL;
      goto LABEL_19;
    }
  }
  return v8;
}
