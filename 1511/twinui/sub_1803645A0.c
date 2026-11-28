/*
 * XREFs of sub_1803645A0 @ 0x1803645A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18024AA24 @ 0x18024AA24 (sub_18024AA24.c)
 *     sub_180363990 @ 0x180363990 (sub_180363990.c)
 *     sub_18036455C @ 0x18036455C (sub_18036455C.c)
 *     sub_180365A40 @ 0x180365A40 (sub_180365A40.c)
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 */

__int64 __fastcall sub_1803645A0(__int64 a1, IStream *a2)
{
  int Str; // edi
  unsigned __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 pv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  Str = IStream_Read(a2, (void *)(a1 + 112), 4u);
  if ( Str >= 0 )
  {
    Str = IStream_Read(a2, (void *)(a1 + 136), 4u);
    if ( Str >= 0 )
    {
      Str = IStream_Read(a2, (void *)(a1 + 124), 4u);
      if ( Str >= 0 )
      {
        Str = IStream_Read(a2, (void *)(a1 + 128), 4u);
        if ( Str >= 0 )
        {
          Str = IStream_Read(a2, (void *)(a1 + 132), 4u);
          if ( Str >= 0 )
          {
            Str = IStream_Read(a2, &pv, 1u);
            if ( Str >= 0 )
            {
              if ( (_BYTE)pv )
              {
                CoTaskMemFree(*(LPVOID *)(a1 + 88));
                Str = IStream_ReadStr(a2, (PWSTR *)(a1 + 88));
              }
              if ( Str >= 0 )
              {
                Str = IStream_Read(a2, &v11, 1u);
                if ( Str >= 0 )
                {
                  if ( (_BYTE)v11 )
                  {
                    CoTaskMemFree(*(LPVOID *)(a1 + 96));
                    Str = IStream_ReadStr(a2, (PWSTR *)(a1 + 96));
                  }
                  if ( Str >= 0 )
                  {
                    Str = IStream_Read(a2, &v12, 1u);
                    if ( Str >= 0 )
                    {
                      if ( (_BYTE)v12 )
                      {
                        CoTaskMemFree(*(LPVOID *)(a1 + 104));
                        Str = IStream_ReadStr(a2, (PWSTR *)(a1 + 104));
                      }
                      if ( Str >= 0 )
                      {
                        Str = IStream_Read(a2, &v12, 8u);
                        if ( Str >= 0 )
                        {
                          v5 = 0LL;
                          do
                          {
                            if ( v5 >= v12 )
                              break;
                            Str = -2147024882;
                            sub_180363990(&v11);
                            v6 = v11;
                            if ( v11 )
                            {
                              Str = sub_180366250(v11 + 16, a2);
                              if ( Str >= 0 )
                              {
                                pv = v6;
                                sub_180007414(&pv);
                                sub_180365A40(a1 + 40, v7, &pv, &v9);
                                Str = sub_18024AA24((_QWORD *)(a1 + 40), &pv, v9);
                                sub_180008184(&pv);
                              }
                            }
                            sub_18036455C(&v11);
                            ++v5;
                          }
                          while ( Str >= 0 );
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Str;
}
