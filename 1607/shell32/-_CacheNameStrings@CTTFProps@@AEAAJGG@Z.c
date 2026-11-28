/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180134524
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180134DE0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x18008BE80 (SHAlloc.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1801347B4 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x180134C40 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1801351BC (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     _ByteSwapWORDArray @ 0x180135344 (_ByteSwapWORDArray.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, __int16 a3)
{
  unsigned __int8 v3; // bl
  int NameTable; // esi
  char *v6; // r14
  __int64 v7; // r10
  unsigned __int16 v8; // r11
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
  __int64 v21; // r8
  char *v22; // rbx
  unsigned __int16 v23; // r13
  unsigned __int16 v24; // si
  void *v25; // rax
  int v26; // eax
  void *v27; // rcx
  __int64 v28; // rax
  int v29; // r10d
  struct CTTFProps::TTF_PARTIALNAMETABLE *v31; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v32[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 v33; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned __int16 v34; // [rsp+48h] [rbp-18h]
  unsigned __int8 v35; // [rsp+B1h] [rbp+51h]

  v35 = HIBYTE(a3);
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
  v11 = v35 | (unsigned __int16)(v9 << 8);
  LODWORD(v31) = v7;
  while ( v8 < v32[0] )
  {
    v12 = *((_WORD *)v6 + 3);
    v34 = v12;
    if ( *(_WORD *)v6 != 768 || *((_WORD *)v6 + 2) != v11 )
      goto LABEL_15;
    v13 = HIBYTE(v34) | (unsigned __int16)((unsigned __int8)v12 << 8);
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
                  v22 = (char *)this + 120;
                }
                else
                {
                  v22 = (char *)this + 112;
                }
              }
              else
              {
                v22 = (char *)this + 96;
              }
            }
            else
            {
              v22 = (char *)this + 104;
            }
          }
          else
          {
            v22 = (char *)this + 144;
          }
        }
        else
        {
          v22 = (char *)this + 136;
        }
      }
      else
      {
        v22 = (char *)this + 80;
      }
    }
    else
    {
      v22 = (char *)this + 88;
    }
    if ( v22 && *(_QWORD *)v22 == v7 )
    {
      v34 = *((_WORD *)v6 + 4);
      v23 = ((unsigned __int8)v34 << 7) | (HIBYTE(v34) >> 1);
      v34 = *((_WORD *)v6 + 5);
      v24 = _byteswap_ushort(v34);
      v25 = SHAlloc(2LL * (v23 + 1));
      *(_QWORD *)v22 = v25;
      if ( v25 )
      {
        v26 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 15), v33 + v24, 2 * v23, v25);
        v27 = *(void **)v22;
        NameTable = v26;
        if ( v26 >= 0 )
        {
          ByteSwapWORDArray(v27, v23);
          v28 = *(_QWORD *)v22;
          v10 = v29 + 1;
          v20 = v29 + 1 + (_DWORD)v31;
          LODWORD(v31) = v20;
          *(_WORD *)(v28 + 2LL * v23) = v29;
          goto LABEL_16;
        }
        CoTaskMemFree(v27);
        *(_QWORD *)v22 = 0LL;
      }
      else
      {
        NameTable = -2147024882;
      }
    }
    v10 = 1;
LABEL_15:
    v20 = (int)v31;
LABEL_16:
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v6 + 12, 0xCu) )
    {
      v8 += v10;
      v6 += v21;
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
