/*
 * XREFs of sub_18004FAA8 @ 0x18004FAA8
 * Callers:
 *     sub_18004F7D8 @ 0x18004F7D8 (sub_18004F7D8.c)
 *     sub_180285DE0 @ 0x180285DE0 (sub_180285DE0.c)
 * Callees:
 *     sub_18004FB60 @ 0x18004FB60 (sub_18004FB60.c)
 */

HANDLE __fastcall sub_18004FAA8(void *a1)
{
  HANDLE v1; // rax
  HANDLE v2; // rbx
  BOOL v3; // r9d
  unsigned __int64 v4; // r10
  unsigned int v5; // eax
  _BYTE *v6; // r11
  char pv[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-24h]
  unsigned int v10; // [rsp+38h] [rbp-20h]
  __int16 v11; // [rsp+42h] [rbp-16h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  v1 = CopyImage(a1, 0, 0, 0, 0x2000u);
  v2 = v1;
  if ( v1 )
  {
    if ( GetObjectW(v1, 32, pv) )
    {
      if ( v12 )
      {
        if ( v11 == 32 )
        {
          v3 = 0;
          v4 = v10 * (unsigned __int64)v9;
          if ( v4 <= 0xFFFFFFFF )
          {
            v5 = 0;
            if ( (_DWORD)v4 )
            {
              v6 = (_BYTE *)(v12 + 3);
              while ( !v3 )
              {
                v3 = *v6 != 0;
                ++v5;
                v6 += 4;
                if ( v5 >= (unsigned int)v4 )
                {
                  if ( !v3 )
                    return v2;
                  break;
                }
              }
              sub_18004FB60();
            }
          }
        }
      }
    }
  }
  return v2;
}
