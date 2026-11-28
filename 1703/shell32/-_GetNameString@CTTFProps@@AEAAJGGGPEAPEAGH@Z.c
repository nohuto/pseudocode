/*
 * XREFs of ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800EB1DC
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800EAEC0 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800C20C0 (SHAlloc.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800EB318 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800EB4D4 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     _ByteSwapWORDArray @ 0x1800EBCA0 (_ByteSwapWORDArray.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
  signed int NameTable; // ebx
  __int16 v10; // r8
  unsigned __int16 v11; // bp
  unsigned __int16 v12; // r13
  __int16 v13; // dx
  __int16 v14; // r8
  _WORD *v15; // rsi
  unsigned __int16 v16; // cx
  BOOL v17; // eax
  __int16 v19; // r12
  __int64 v20; // r15
  unsigned __int16 v21; // r12
  unsigned __int16 *v22; // rax
  int v23; // eax
  void *v24; // rcx
  unsigned __int16 v25; // r10
  __int16 v26; // [rsp+32h] [rbp-76h]
  unsigned __int16 v27; // [rsp+34h] [rbp-74h] BYREF
  unsigned __int16 v28; // [rsp+38h] [rbp-70h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v29; // [rsp+40h] [rbp-68h] BYREF
  CTTFProps *v30; // [rsp+48h] [rbp-60h]
  __int16 v31; // [rsp+50h] [rbp-58h]
  unsigned __int8 v32; // [rsp+B9h] [rbp+11h]
  unsigned __int8 v33; // [rsp+C1h] [rbp+19h]
  unsigned __int8 v34; // [rsp+C9h] [rbp+21h]

  v34 = HIBYTE(a4);
  v33 = HIBYTE(a3);
  v32 = HIBYTE(a2);
  v6 = a4;
  v7 = a3;
  v30 = this;
  v8 = a2;
  *a5 = 0LL;
  NameTable = CTTFProps::_GetNameTable(this, &v29, &v27, &v28);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v10 = v7;
  v11 = 0;
  v12 = v34 | (v6 << 8);
  v13 = v32 | (v8 << 8);
  v14 = v33 | (unsigned __int16)(v10 << 8);
  v26 = v14;
  v15 = (_WORD *)((char *)v29 + 6);
  v16 = v12;
  while ( v11 < v27 && !*a5 )
  {
    v17 = v15[3] == v12;
    if ( !a6 )
    {
      if ( v15[3] == v16 && *v15 == v13 && v15[2] == v14 )
      {
LABEL_16:
        v31 = v15[4];
        v19 = (unsigned __int8)v15[5];
        v20 = (unsigned __int16)((unsigned __int8)v31 << 7) | (unsigned __int8)(HIBYTE(v31) >> 1);
        v31 = v15[5];
        v21 = HIBYTE(v31) | (unsigned __int16)(v19 << 8);
        v22 = (unsigned __int16 *)SHAlloc(2 * v20 + 2);
        *a5 = v22;
        NameTable = v22 == 0LL ? 0x8007000E : 0;
        if ( v22 )
        {
          v23 = CTTFProps::_TTFGetTableData(v30, *((_DWORD *)v30 + 15), v28 + v21, 2 * v20, v22);
          v24 = *a5;
          NameTable = v23;
          if ( v23 < 0 )
          {
            CoTaskMemFree(v24);
            *a5 = 0LL;
          }
          else
          {
            ByteSwapWORDArray(v24, (unsigned int)v20);
            (*a5)[v20] = v25;
          }
        }
        v13 = v32 | (v8 << 8);
        v16 = v12;
        v14 = v26;
        goto LABEL_9;
      }
      v17 = 0;
    }
    if ( v17 )
      goto LABEL_16;
LABEL_9:
    v15 += 6;
    ++v11;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 && !*a5 )
    return 1;
  return (unsigned int)NameTable;
}
