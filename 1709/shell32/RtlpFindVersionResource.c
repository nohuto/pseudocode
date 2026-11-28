/*
 * XREFs of RtlpFindVersionResource @ 0x18021D040
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18021CA24 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x18021CF9C (RtlpCheckBounds.c)
 */

__int64 __fastcall RtlpFindVersionResource(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // r11
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  _WORD *v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9
  unsigned int v17; // eax
  unsigned int *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rbx
  __int64 v25; // rsi
  unsigned __int64 v26; // rcx
  int v27; // ebx
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r9
  int v31; // ebx
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r9
  unsigned int *v35; // rcx
  __int64 v36; // r8

  v2 = a2;
  if ( !a2 )
    v2 = ~(unsigned __int64)&_ImageBase;
  if ( RtlpCheckBounds((unsigned __int64)&_ImageBase, v2, (unsigned __int64)&_ImageBase, v2)
    && RtlpCheckBounds(v3, 0x40uLL, v4, v5)
    && _ImageBase.e_magic == 23117
    && _ImageBase.e_lfanew < v8 )
  {
    v9 = _ImageBase.e_lfanew + v7;
    if ( RtlpCheckBounds(v9, 0x108uLL, v7, v8) && *(_DWORD *)v9 == 17744 )
    {
      v12 = *(unsigned __int16 *)(v9 + 20);
      if ( v12 < v11 )
      {
        v13 = (_WORD *)(v9 + 24);
        if ( *(_WORD *)(v9 + 24) == 267 )
        {
          if ( v12 < 0x60 || !RtlpCheckBounds((unsigned __int64)v13, 0xE0uLL, v10, v11) )
            return v6;
          v17 = *(_DWORD *)(v14 + 92);
          v18 = (unsigned int *)(v14 + 112);
        }
        else
        {
          if ( *v13 != 523 || v12 < 0x70 || !RtlpCheckBounds((unsigned __int64)v13, 0xF0uLL, v10, v11) )
            return v6;
          v17 = *(_DWORD *)(v9 + 132);
          v18 = (unsigned int *)(v9 + 152);
        }
        if ( v17 > 2 )
        {
          v19 = *v18;
          if ( *v18 )
          {
            if ( v18[1] )
            {
              v20 = v19 + v15;
              if ( v19 + v15 )
              {
                if ( RtlpCheckBounds(v19 + v15, v18[1], v15, v16) && v21 >= 0x10 )
                {
                  v24 = *(unsigned __int16 *)(v20 + 14);
                  if ( *(_WORD *)(v20 + 14) )
                  {
                    v25 = v6;
                    v26 = v20 + 8 * (*(unsigned __int16 *)(v20 + 12) + 2LL);
                    while ( RtlpCheckBounds(v26, 8uLL, v22, v23) )
                    {
                      if ( *(_WORD *)v26 != 16 )
                      {
                        v26 += 8LL;
                        if ( ++v25 < v24 )
                          continue;
                      }
                      if ( v25 != v24 )
                      {
                        v27 = *(_DWORD *)(v26 + 4);
                        if ( v27 >= 0
                          || (v28 = v20 + (v27 & 0x7FFFFFFF), RtlpCheckBounds(v28, 0x10uLL, v22, v23))
                          && (*(_WORD *)(v28 + 14) != (_WORD)v6 || *(_WORD *)(v28 + 12) != (_WORD)v6)
                          && RtlpCheckBounds(v28 + 16, 8uLL, v29, v30)
                          && ((v31 = *(_DWORD *)(v26 + 4), v31 >= 0)
                           || (v32 = v20 + (v31 & 0x7FFFFFFF), RtlpCheckBounds(v32, 0x10uLL, v22, v23))
                           && (*(_WORD *)(v32 + 14) != (_WORD)v6 || *(_WORD *)(v32 + 12) != (_WORD)v6)
                           && RtlpCheckBounds(v32 + 16, 8uLL, v33, v34)) )
                        {
                          if ( RtlpCheckBounds(v20 + *(unsigned int *)(v26 + 4), 0x10uLL, v22, v23) )
                            return v36 + *v35;
                        }
                      }
                      return v6;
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
  return v6;
}
