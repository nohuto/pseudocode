/*
 * XREFs of RtlpFindVersionResource @ 0x180070254
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18006FC70 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x180070480 (RtlpCheckBounds.c)
 */

__int64 __fastcall RtlpFindVersionResource(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r11
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  _WORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdi
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // rbx
  __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rbx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int *v35; // rcx
  __int64 v36; // r8
  __int64 v38; // rcx

  v2 = a2;
  if ( !a2 )
    v2 = -1LL - (_QWORD)&_ImageBase;
  if ( (unsigned int)RtlpCheckBounds(&_ImageBase, v2, &_ImageBase, v2) )
  {
    if ( (unsigned int)RtlpCheckBounds(v3, 64LL, v4, v5) )
    {
      if ( _ImageBase.e_magic == 23117 && _ImageBase.e_lfanew < v8 )
      {
        if ( (unsigned int)RtlpCheckBounds(_ImageBase.e_lfanew + v7, 264LL, v7, v8) )
        {
          if ( *(_DWORD *)v9 == 17744 )
          {
            v12 = *(unsigned __int16 *)(v9 + 20);
            if ( v12 < v11 )
            {
              v13 = (_WORD *)(v9 + 24);
              if ( *v13 == 267 )
              {
                if ( v12 < 0x60 || !(unsigned int)RtlpCheckBounds(v13, 224LL, v10, v11) )
                  return v6;
                v17 = *(_DWORD *)(v38 + 92);
                v18 = v38 + 96;
              }
              else
              {
                if ( *v13 != 523 || v12 < 0x70 || !(unsigned int)RtlpCheckBounds(v13, 240LL, v10, v11) )
                  return v6;
                v17 = *(_DWORD *)(v14 + 108);
                v18 = v14 + 112;
              }
              if ( v17 > 2 )
              {
                v19 = *(unsigned int *)(v18 + 16);
                if ( *(_DWORD *)(v18 + 16) )
                {
                  if ( *(_DWORD *)(v18 + 20) )
                  {
                    v20 = v19 + v15;
                    if ( v19 + v15 )
                    {
                      if ( (unsigned int)RtlpCheckBounds(v19 + v15, *(unsigned int *)(v18 + 20), v15, v16) )
                      {
                        if ( v21 >= 0x10 )
                        {
                          v24 = *(unsigned __int16 *)(v20 + 14);
                          if ( *(_WORD *)(v20 + 14) )
                          {
                            v25 = v6;
                            v26 = v20 + 8 * (*(unsigned __int16 *)(v20 + 12) + 2LL);
                            while ( (unsigned int)RtlpCheckBounds(v26, 8LL, v22, v23) )
                            {
                              if ( *(_WORD *)v26 != 16 )
                              {
                                v26 += 8LL;
                                if ( ++v25 < v24 )
                                  continue;
                              }
                              if ( v25 != v24 )
                              {
                                v27 = *(unsigned int *)(v26 + 4);
                                if ( (unsigned int)v27 < 0x80000000
                                  || (LODWORD(v27) = v27 & 0x7FFFFFFF,
                                      v28 = v20 + v27,
                                      (unsigned int)RtlpCheckBounds(v28, 16LL, v22, v23))
                                  && (*(_WORD *)(v28 + 14) != (_WORD)v6 || *(_WORD *)(v28 + 12) != (_WORD)v6)
                                  && (unsigned int)RtlpCheckBounds(v28 + 16, 8LL, v29, v30)
                                  && ((v31 = *(unsigned int *)(v26 + 4), (unsigned int)v31 < 0x80000000)
                                   || (LODWORD(v31) = v31 & 0x7FFFFFFF,
                                       v32 = v20 + v31,
                                       (unsigned int)RtlpCheckBounds(v32, 16LL, v22, v23))
                                   && (*(_WORD *)(v32 + 14) != (_WORD)v6 || *(_WORD *)(v32 + 12) != (_WORD)v6)
                                   && (unsigned int)RtlpCheckBounds(v32 + 16, 8LL, v33, v34)) )
                                {
                                  if ( (unsigned int)RtlpCheckBounds(v20 + *(unsigned int *)(v26 + 4), 16LL, v22, v23) )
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
        }
      }
    }
  }
  return v6;
}
