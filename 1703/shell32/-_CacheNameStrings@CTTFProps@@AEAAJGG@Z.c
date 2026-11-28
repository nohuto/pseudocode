/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800EAF54
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800EB870 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800C20C0 (SHAlloc.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800EB318 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800EB4D4 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800EBA08 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     _ByteSwapWORDArray @ 0x1800EBCA0 (_ByteSwapWORDArray.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, __int16 a3)
{
  unsigned __int8 v3; // bl
  signed int NameTable; // esi
  char *v6; // r14
  __int64 v7; // r11
  unsigned __int16 v8; // r13
  __int16 v9; // r15
  __int16 v10; // bx
  __int16 v11; // r15
  unsigned __int16 v12; // ax
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // r12d
  char *v21; // rbx
  __int64 v22; // r12
  __int16 v23; // cx
  void *v24; // rax
  int v25; // eax
  void *v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rax
  int v29; // r10d
  struct CTTFProps::TTF_PARTIALNAMETABLE *v31; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v32[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v33; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v34; // [rsp+40h] [rbp-20h]
  unsigned __int16 v35; // [rsp+48h] [rbp-18h]
  unsigned __int8 v36; // [rsp+B1h] [rbp+51h]

  v36 = HIBYTE(a3);
  v3 = a3;
  NameTable = CTTFProps::_GetNameTable(this, &v31, v32, &v33);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v6 = (char *)v31 + 6;
  if ( !(unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v31 + 6, 0xCu) )
    return (unsigned int)NameTable;
  v8 = v7;
  v9 = v3;
  v10 = v7 + 1;
  v11 = v36 | (unsigned __int16)(v9 << 8);
  LODWORD(v31) = v7;
  while ( v8 < v32[0] )
  {
    v12 = *((_WORD *)v6 + 3);
    v35 = v12;
    if ( *(_WORD *)v6 != 768 || *((_WORD *)v6 + 2) != v11 )
      goto LABEL_15;
    v13 = HIBYTE(v35) | ((unsigned __int8)v12 << 8);
    if ( v13 )
    {
      v14 = v13 - 4;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 2;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  if ( v19 != 3 )
                    goto LABEL_15;
                  v21 = (char *)this + 120;
                }
                else
                {
                  v21 = (char *)this + 112;
                }
              }
              else
              {
                v21 = (char *)this + 96;
              }
            }
            else
            {
              v21 = (char *)this + 104;
            }
          }
          else
          {
            v21 = (char *)this + 144;
          }
        }
        else
        {
          v21 = (char *)this + 136;
        }
      }
      else
      {
        v21 = (char *)this + 80;
      }
    }
    else
    {
      v21 = (char *)this + 88;
    }
    if ( v21 )
    {
      if ( *(_QWORD *)v21 == v7 )
      {
        v35 = *((_WORD *)v6 + 4);
        v22 = (unsigned __int16)((unsigned __int8)v35 << 7) | (unsigned __int8)(HIBYTE(v35) >> 1);
        v23 = (unsigned __int8)*((_WORD *)v6 + 5);
        HIBYTE(v35) = HIBYTE(*((_WORD *)v6 + 5));
        v34 = v22;
        v35 = HIBYTE(v35) | (unsigned __int16)(v23 << 8);
        v24 = SHAlloc(2 * v22 + 2);
        *(_QWORD *)v21 = v24;
        NameTable = v24 == 0LL ? 0x8007000E : 0;
        if ( v24 )
        {
          v25 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 15), v33 + v35, 2 * v22, v24);
          v26 = *(void **)v21;
          NameTable = v25;
          if ( v25 >= 0 )
          {
            ByteSwapWORDArray(v26, (unsigned int)v22);
            v27 = *(_QWORD *)v21;
            v28 = (unsigned int)v22;
            v10 = v29 + 1;
            v20 = v29 + 1 + (_DWORD)v31;
            LODWORD(v31) = v20;
            *(_WORD *)(v27 + 2 * v28) = v29;
            goto LABEL_16;
          }
          CoTaskMemFree(v26);
          *(_QWORD *)v21 = 0LL;
        }
      }
    }
    v10 = 1;
LABEL_15:
    v20 = (int)v31;
LABEL_16:
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v6 + 12, 0xCu) )
    {
      v8 += v10;
      v6 += 12;
    }
    else
    {
      NameTable = -2147467259;
    }
    v7 = 0LL;
    if ( NameTable < 0 )
      goto LABEL_29;
  }
  v20 = (int)v31;
LABEL_29:
  if ( NameTable >= 0 )
  {
    NameTable = v7;
    LOBYTE(NameTable) = v20 <= 0;
  }
  return (unsigned int)NameTable;
}
