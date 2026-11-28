/*
 * XREFs of GetKeyBlobLength @ 0x1C02042E8
 * Callers:
 *     GetKeyBlobBufferEx @ 0x1C0204038 (GetKeyBlobBufferEx.c)
 * Callees:
 *     XboxCryptoGetKeySize_0 @ 0x1C0001018 (XboxCryptoGetKeySize_0.c)
 *     XboxCryptoSupported_0 @ 0x1C0001020 (XboxCryptoSupported_0.c)
 */

__int64 __fastcall GetKeyBlobLength(int a1)
{
  unsigned int v1; // ecx
  int v2; // ecx
  __int64 result; // rax

  if ( a1 == 26115 )
  {
    v1 = 447;
  }
  else
  {
    if ( a1 == 26116 )
    {
      v1 = 207;
      goto LABEL_19;
    }
    if ( a1 == 26126 )
    {
      v1 = 451;
      if ( (unsigned __int64)(unsigned int)dword_1C007DA0C + 95 < 0x1C3 )
        goto LABEL_19;
      v1 = dword_1C007DA0C + 95;
    }
    else
    {
      if ( a1 == 26128 )
      {
        v2 = dword_1C007DA0C;
        if ( (unsigned __int64)(unsigned int)dword_1C007DA0C + 95 < 0x243 )
          return 579;
      }
      else
      {
        if ( a1 != 536897040 && a1 != 1073767952 )
        {
          v1 = 191;
          goto LABEL_19;
        }
        if ( (unsigned __int8)XboxCryptoSupported_0() )
        {
          v1 = XboxCryptoGetKeySize_0() + 64;
          goto LABEL_18;
        }
        v2 = cbKeyObject;
      }
      v1 = v2 + 95;
    }
  }
LABEL_18:
  if ( v1 < 0x243 )
  {
LABEL_19:
    result = 579LL;
    if ( byte_1C007DA1D )
      return result;
  }
  return v1;
}
