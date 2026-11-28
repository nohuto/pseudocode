/*
 * XREFs of ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1801348C4
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1801349F8 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 * Callees:
 *     SHAlloc @ 0x18008BE80 (SHAlloc.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1801347B4 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x180134C40 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     _ByteSwapWORDArray @ 0x180135344 (_ByteSwapWORDArray.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_GetNameString(
        CTTFProps *this,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        unsigned __int16 **a5,
        int a6)
{
  unsigned __int8 v6; // si
  unsigned __int8 v7; // bp
  unsigned __int8 v8; // r14
  int NameTable; // ebx
  __int16 v11; // dx
  unsigned __int16 v12; // bp
  __int16 v13; // dx
  unsigned __int16 v14; // cx
  _WORD *v15; // rsi
  BOOL v16; // eax
  unsigned __int16 v18; // r15
  unsigned __int16 v19; // bx
  unsigned __int16 *v20; // rax
  int v21; // eax
  void *v22; // rcx
  __int16 v23; // [rsp+30h] [rbp-78h]
  unsigned __int16 v24; // [rsp+32h] [rbp-76h]
  unsigned __int16 v25; // [rsp+34h] [rbp-74h] BYREF
  unsigned __int16 v26; // [rsp+38h] [rbp-70h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v27; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 v28; // [rsp+48h] [rbp-60h]
  unsigned __int8 v29; // [rsp+B9h] [rbp+11h]
  unsigned __int8 v30; // [rsp+C1h] [rbp+19h]
  unsigned __int8 v31; // [rsp+C9h] [rbp+21h]

  v31 = HIBYTE(a4);
  v30 = HIBYTE(a3);
  v29 = HIBYTE(a2);
  v6 = a4;
  v7 = a3;
  v8 = a2;
  *a5 = 0LL;
  NameTable = CTTFProps::_GetNameTable(this, &v27, &v25, &v26);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v11 = v7;
  v12 = 0;
  v13 = v30 | (unsigned __int16)(v11 << 8);
  v14 = v31 | (v6 << 8);
  v23 = v13;
  v24 = v14;
  v15 = (_WORD *)((char *)v27 + 6);
  while ( v12 < v25 && !*a5 )
  {
    v16 = v15[3] == v14;
    if ( !a6 )
    {
      if ( v15[3] == v14 && *v15 == (v29 | (unsigned __int16)(v8 << 8)) && v15[2] == v13 )
      {
LABEL_16:
        v28 = v15[4];
        v18 = ((unsigned __int8)v28 << 7) | (HIBYTE(v28) >> 1);
        v28 = v15[5];
        v19 = _byteswap_ushort(v28);
        v20 = (unsigned __int16 *)SHAlloc(2LL * (v18 + 1));
        *a5 = v20;
        if ( v20 )
        {
          v21 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 15), v26 + v19, 2 * v18, v20);
          v22 = *a5;
          NameTable = v21;
          if ( v21 < 0 )
          {
            CoTaskMemFree(v22);
            *a5 = 0LL;
          }
          else
          {
            ByteSwapWORDArray(v22, v18);
            (*a5)[v18] = 0;
          }
        }
        else
        {
          NameTable = -2147024882;
        }
        v13 = v23;
        v14 = v24;
        goto LABEL_9;
      }
      v16 = 0;
    }
    if ( v16 )
      goto LABEL_16;
LABEL_9:
    v15 += 6;
    ++v12;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 && !*a5 )
    return 1;
  return (unsigned int)NameTable;
}
