/*
 * XREFs of sub_1804A4238 @ 0x1804A4238
 * Callers:
 *     sub_1804A6014 @ 0x1804A6014 (sub_1804A6014.c)
 *     sub_1804A6958 @ 0x1804A6958 (sub_1804A6958.c)
 * Callees:
 *     sub_1804A75DC @ 0x1804A75DC (sub_1804A75DC.c)
 */

__int64 __fastcall sub_1804A4238(
        __int64 a1,
        COLORREF a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  __int64 result; // rax
  int v11; // r8d
  _DWORD *v12; // rdi
  _DWORD *v13; // r14
  unsigned int *v14; // r12
  unsigned int v15; // ebx
  __int64 v16; // r8
  int v17; // r8d
  int v18; // r14d
  unsigned int v19; // edi
  unsigned int v20; // ebx
  COLORREF *v21; // rsi
  int v22; // r15d
  unsigned int v23; // r8d
  WORD v24[2]; // [rsp+20h] [rbp-20h] BYREF
  WORD pwSaturation; // [rsp+24h] [rbp-1Ch] BYREF
  WORD pwLuminance[2]; // [rsp+28h] [rbp-18h] BYREF
  WORD v27; // [rsp+2Ch] [rbp-14h] BYREF
  WORD v28[8]; // [rsp+30h] [rbp-10h] BYREF
  __int64 pwHue; // [rsp+70h] [rbp+30h] BYREF

  pwHue = a1;
  result = sub_1804A75DC(a3, a4, a5, &pwHue);
  if ( (_BYTE)result && (_DWORD)pwHue == a2 )
  {
    *a6 = a4;
    result = (__int64)a7;
    *a7 = v11;
  }
  else
  {
    v12 = a7;
    v13 = a3;
    v14 = a6;
    *a7 = -1;
    v15 = 0;
    while ( *v12 == -1 )
    {
      v16 = 0LL;
      if ( *v13 )
      {
        while ( 1 )
        {
          result = sub_1804A75DC(a3, v15, v16, &pwHue);
          if ( (_BYTE)result )
          {
            if ( (_DWORD)pwHue == a2 )
              break;
          }
          v16 = (unsigned int)(v17 + 1);
          if ( (unsigned int)v16 >= *v13 )
            goto LABEL_12;
        }
        *v14 = v15;
        *v12 = v17;
      }
LABEL_12:
      ++v15;
      v13 += 20;
      if ( v15 >= 0x12 )
      {
        if ( *v12 == -1 )
        {
          ColorRGBToHLS(a2, (WORD *)&pwHue, pwLuminance, &pwSaturation);
          v18 = (unsigned __int16)pwHue;
          v19 = 240;
          v20 = 1;
          v21 = a3 + 21;
          v22 = (unsigned __int16)pwHue + 240;
          do
          {
            ColorRGBToHLS(*v21, v24, v28, &v27);
            v23 = abs32(v24[0] - v22);
            result = abs32(v24[0] - v18);
            if ( (unsigned int)result < v23 )
              v23 = result;
            if ( v23 < v19 )
            {
              v19 = v23;
              *v14 = v20;
            }
            ++v20;
            v21 += 20;
          }
          while ( v20 < 0x12 );
        }
        return result;
      }
    }
  }
  return result;
}
