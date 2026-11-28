/*
 * XREFs of McGenControlCallbackV2 @ 0x1400271D0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 */

void __fastcall McGenControlCallbackV2(__int64 a1, int a2, char a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v7; // r11d
  __int64 v8; // rcx
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // al

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v7 = 0;
        *(_QWORD *)(a7 + 16) = a4;
        *(_DWORD *)(a7 + 36) = 1;
        *(_BYTE *)(a7 + 40) = a3;
        for ( *(_QWORD *)(a7 + 24) = a5; v7 < *(unsigned __int16 *)(a7 + 42); ++v7 )
        {
          v8 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 8LL * v7);
          v9 = *(_BYTE *)(v7 + *(_QWORD *)(a7 + 64));
          v10 = *(_BYTE *)(a7 + 40);
          if ( McGenPreVista )
          {
            if ( (v9 <= v10 || !v10) && (!(_DWORD)v8 || ((unsigned int)v8 & *(_DWORD *)(a7 + 32)) != 0) )
            {
LABEL_20:
              *(_DWORD *)(*(_QWORD *)(a7 + 48) + 4 * ((unsigned __int64)v7 >> 5)) |= 1 << (v7 & 0x1F);
              continue;
            }
          }
          else if ( (v9 <= v10 || !v10)
                 && (!v8 || (v8 & *(_QWORD *)(a7 + 16)) != 0 && (v8 & *(_QWORD *)(a7 + 24)) == *(_QWORD *)(a7 + 24)) )
          {
            goto LABEL_20;
          }
          *(_DWORD *)(*(_QWORD *)(a7 + 48) + 4 * ((unsigned __int64)v7 >> 5)) &= ~(1 << (v7 & 0x1F));
        }
      }
    }
    else
    {
      *(_DWORD *)(a7 + 36) = 0;
      *(_BYTE *)(a7 + 40) = 0;
      *(_QWORD *)(a7 + 16) = 0LL;
      *(_QWORD *)(a7 + 24) = 0LL;
      if ( *(_WORD *)(a7 + 42) )
        memset_0(*(void **)(a7 + 48), 0, 4LL * ((*(unsigned __int16 *)(a7 + 42) - 1) / 32 + 1));
    }
  }
}
