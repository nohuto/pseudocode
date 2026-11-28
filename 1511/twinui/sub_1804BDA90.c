/*
 * XREFs of sub_1804BDA90 @ 0x1804BDA90
 * Callers:
 *     sub_1804BD7E0 @ 0x1804BD7E0 (sub_1804BD7E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804BCC40 @ 0x1804BCC40 (sub_1804BCC40.c)
 *     sub_1804BD0BC @ 0x1804BD0BC (sub_1804BD0BC.c)
 *     sub_1804BD56C @ 0x1804BD56C (sub_1804BD56C.c)
 */

__int64 __fastcall sub_1804BDA90(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = sub_1804BD56C(*(const wchar_t **)(a2 + 8), 255, (void **)(a1 + 8));
  if ( v4 >= 0 )
  {
    v4 = sub_1804BD56C(*(const wchar_t **)(a2 + 16), 255, (void **)(a1 + 16));
    if ( v4 >= 0 )
    {
      v4 = sub_1804BD56C(*(const wchar_t **)(a2 + 48), 255, (void **)(a1 + 48));
      if ( v4 >= 0 )
      {
        v4 = sub_1804BD56C(*(const wchar_t **)(a2 + 32), 1024, (void **)(a1 + 32));
        if ( v4 >= 0 )
        {
          v4 = sub_1804BD56C(*(const wchar_t **)(a2 + 24), 255, (void **)(a1 + 24));
          if ( v4 >= 0 )
          {
            v4 = sub_1804BD56C(*(const wchar_t **)(a2 + 40), 255, (void **)(a1 + 40));
            if ( v4 >= 0 )
            {
              v4 = sub_1804BD56C(*(const wchar_t **)(a2 + 56), 255, (void **)(a1 + 56));
              if ( v4 >= 0 )
              {
                sub_1804BD0BC(*(_DWORD *)(a1 + 64), *(LPVOID **)(a1 + 72));
                v5 = *(unsigned int *)(a2 + 64);
                if ( (_DWORD)v5 )
                  v4 = sub_1804BCC40(v5, *(_QWORD *)(a2 + 72), (void **)(a1 + 72), (unsigned int *)(a1 + 64));
                if ( v4 >= 0 )
                {
                  sub_1804BD0BC(*(_DWORD *)(a1 + 68), *(LPVOID **)(a1 + 80));
                  v6 = *(unsigned int *)(a2 + 68);
                  if ( (_DWORD)v6 )
                    v4 = sub_1804BCC40(v6, *(_QWORD *)(a2 + 80), (void **)(a1 + 80), (unsigned int *)(a1 + 68));
                  if ( v4 >= 0 )
                  {
                    *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 88);
                    v7 = *(_QWORD *)(a2 + 96);
                    if ( *(_QWORD *)(a1 + 96) != v7 )
                    {
                      v9 = v7;
                      sub_180007414(&v9);
                      v9 = *(_QWORD *)(a1 + 96);
                      *(_QWORD *)(a1 + 96) = v7;
                      sub_180008184(&v9);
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
  return (unsigned int)v4;
}
