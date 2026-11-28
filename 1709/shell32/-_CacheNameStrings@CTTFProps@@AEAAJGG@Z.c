/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800EBD30
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800EC510 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x18008C050 (SHAlloc.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800EBC50 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800EC2B4 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800EC7B0 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     _ByteSwapWORDArray @ 0x1800EC9C0 (_ByteSwapWORDArray.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, unsigned __int16 a3)
{
  signed int NameTable; // ebx
  char *v6; // rsi
  int v7; // r11d
  __int16 v8; // cx
  unsigned __int16 v9; // r13
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v18; // rax
  void **v19; // rdi
  __int16 v20; // r12
  unsigned __int16 v21; // bp
  void *v22; // rax
  int v23; // eax
  void *v24; // rcx
  _WORD *v25; // rax
  unsigned __int16 v26[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v27; // [rsp+34h] [rbp-44h] BYREF
  __int16 v28; // [rsp+38h] [rbp-40h]
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v29; // [rsp+40h] [rbp-38h] BYREF

  NameTable = CTTFProps::_GetNameTable(this, &v29, v26, &v27);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v6 = (char *)v29 + 6;
  if ( !(unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v29 + 6, 0xCu) )
    return (unsigned int)NameTable;
  v7 = 0;
  v8 = ((unsigned __int8)a3 << 8) | HIBYTE(a3);
  LODWORD(v29) = 0;
  v28 = v8;
  v9 = 0;
  while ( v9 < v26[0] )
  {
    if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v8 )
    {
      v10 = (unsigned __int8)HIBYTE(*((_WORD *)v6 + 3)) | (unsigned __int16)((unsigned __int8)*((_WORD *)v6 + 3) << 8);
      if ( !v10 )
      {
        v18 = 88LL;
        goto LABEL_22;
      }
      v11 = v10 - 4;
      if ( !v11 )
      {
        v18 = 80LL;
LABEL_22:
        v19 = (void **)((char *)this + v18);
        if ( (CTTFProps *)((char *)this + v18) )
        {
          if ( !*v19 )
          {
            v20 = *((_WORD *)v6 + 5);
            v21 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
            v22 = SHAlloc(2LL * ((unsigned int)v21 + 1));
            *v19 = v22;
            NameTable = v22 == 0LL ? 0x8007000E : 0;
            if ( v22 )
            {
              v23 = CTTFProps::_TTFGetTableData(
                      this,
                      *((_DWORD *)this + 15),
                      v27 + (HIBYTE(v20) | (unsigned __int16)((unsigned __int8)v20 << 8)),
                      2 * v21,
                      v22);
              v24 = *v19;
              NameTable = v23;
              if ( v23 < 0 )
              {
                CoTaskMemFree(v24);
                *v19 = 0LL;
              }
              else
              {
                ByteSwapWORDArray(v24, v21);
                v25 = *v19;
                LODWORD(v29) = (_DWORD)v29 + 1;
                v25[v21] = 0;
              }
            }
          }
        }
        goto LABEL_15;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v18 = 136LL;
        goto LABEL_22;
      }
      v13 = v12 - 2;
      if ( !v13 )
      {
        v18 = 144LL;
        goto LABEL_22;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v18 = 104LL;
        goto LABEL_22;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        v18 = 96LL;
        goto LABEL_22;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v18 = 112LL;
        goto LABEL_22;
      }
      if ( v16 == 3 )
      {
        v18 = 120LL;
        goto LABEL_22;
      }
    }
LABEL_15:
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v6 + 12, 0xCu) )
    {
      ++v9;
      v6 += 12;
    }
    else
    {
      NameTable = -2147467259;
    }
    v8 = v28;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 )
    return v7 <= 0;
  return (unsigned int)NameTable;
}
