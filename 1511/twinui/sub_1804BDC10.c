/*
 * XREFs of sub_1804BDC10 @ 0x1804BDC10
 * Callers:
 *     sub_1804BA550 @ 0x1804BA550 (sub_1804BA550.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804BCC40 @ 0x1804BCC40 (sub_1804BCC40.c)
 *     sub_1804BD0BC @ 0x1804BD0BC (sub_1804BD0BC.c)
 *     sub_1804BD56C @ 0x1804BD56C (sub_1804BD56C.c)
 */

__int64 __fastcall sub_1804BDC10(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx

  memset((void *)a2, 0, 0x58uLL);
  v4 = sub_1804BD56C(*(const wchar_t **)(a1 + 8), 255, (void **)a2);
  if ( v4 >= 0 )
  {
    v4 = sub_1804BD56C(*(const wchar_t **)(a1 + 16), 255, (void **)(a2 + 8));
    if ( v4 >= 0 )
    {
      v4 = sub_1804BD56C(*(const wchar_t **)(a1 + 48), 255, (void **)(a2 + 40));
      if ( v4 >= 0 )
      {
        v4 = sub_1804BD56C(*(const wchar_t **)(a1 + 32), 1024, (void **)(a2 + 24));
        if ( v4 >= 0 )
        {
          v4 = sub_1804BD56C(*(const wchar_t **)(a1 + 24), 255, (void **)(a2 + 16));
          if ( v4 >= 0 )
          {
            v4 = sub_1804BD56C(*(const wchar_t **)(a1 + 40), 255, (void **)(a2 + 32));
            if ( v4 >= 0 )
            {
              v4 = sub_1804BD56C(*(const wchar_t **)(a1 + 56), 255, (void **)(a2 + 48));
              if ( v4 >= 0 )
              {
                sub_1804BD0BC(*(_DWORD *)(a2 + 56), *(LPVOID **)(a2 + 64));
                v5 = *(unsigned int *)(a1 + 64);
                if ( (_DWORD)v5 )
                  v4 = sub_1804BCC40(v5, *(_QWORD *)(a1 + 72), (void **)(a2 + 64), (unsigned int *)(a2 + 56));
                if ( v4 >= 0 )
                {
                  sub_1804BD0BC(*(_DWORD *)(a2 + 60), *(LPVOID **)(a2 + 72));
                  v6 = *(unsigned int *)(a1 + 68);
                  if ( (_DWORD)v6 )
                    v4 = sub_1804BCC40(v6, *(_QWORD *)(a1 + 80), (void **)(a2 + 72), (unsigned int *)(a2 + 60));
                  if ( v4 >= 0 )
                    *(_DWORD *)(a2 + 80) = *(_DWORD *)(a1 + 88);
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
