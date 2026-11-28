/*
 * XREFs of ?GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z @ 0x180035ADC
 * Callers:
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180035950 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::Base64Encoding::GetChars(
        const unsigned __int8 *a1,
        unsigned int a2,
        unsigned __int8 *a3,
        __int64 a4,
        unsigned int *a5)
{
  __int64 v7; // rdx
  unsigned int v8; // r11d
  unsigned int v9; // r9d
  unsigned __int8 v10; // al
  int v11; // eax
  int v13; // eax

  if ( a2 > 0xBFFFFFFB )
    return 2147942487LL;
  v7 = a2 / 3;
  v8 = 4 * v7;
  v9 = a2 % 3;
  if ( v9 )
    v8 += 4;
  if ( v8 > 0x3C )
    return 2147942487LL;
  if ( (_DWORD)v7 )
  {
    do
    {
      *a3 = Common::Base64Encoding::val2byte[(unsigned __int64)*a1 >> 2];
      a3[1] = Common::Base64Encoding::val2byte[((unsigned __int64)a1[1] >> 4) | (16 * (*a1 & 3))];
      a3[2] = Common::Base64Encoding::val2byte[(a1[2] >> 6) | (unsigned __int64)(4 * (a1[1] & 0xF))];
      v10 = a1[2];
      a1 += 3;
      a3[3] = Common::Base64Encoding::val2byte[v10 & 0x3F];
      a3 += 4;
      --v7;
    }
    while ( v7 );
  }
  if ( v9 == 1 )
  {
    *a3 = Common::Base64Encoding::val2byte[(unsigned __int64)*a1 >> 2];
    v13 = *a1 & 3;
    *((_WORD *)a3 + 1) = 15677;
    a3[1] = Common::Base64Encoding::val2byte[16 * v13];
  }
  else if ( v9 == 2 )
  {
    *a3 = Common::Base64Encoding::val2byte[(unsigned __int64)*a1 >> 2];
    a3[1] = Common::Base64Encoding::val2byte[((unsigned __int64)a1[1] >> 4) | (16 * (*a1 & 3))];
    v11 = a1[1] & 0xF;
    a3[3] = 61;
    a3[2] = Common::Base64Encoding::val2byte[4 * v11];
  }
  if ( a5 )
    *a5 = v8;
  return 0LL;
}
