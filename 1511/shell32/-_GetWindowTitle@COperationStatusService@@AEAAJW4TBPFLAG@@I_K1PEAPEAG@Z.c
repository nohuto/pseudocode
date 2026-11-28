/*
 * XREFs of ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18021D23C
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180163E20 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180243104 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

HRESULT __fastcall COperationStatusService::_GetWindowTitle(
        COperationStatusService *this,
        enum TBPFLAG a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 a5,
        LPWSTR *ppwsz)
{
  UINT v6; // ecx
  int v7; // eax
  HRESULT result; // eax
  WCHAR psz[264]; // [rsp+20h] [rbp-228h] BYREF

  *ppwsz = 0LL;
  if ( (a2 & 4) != 0 )
  {
    v6 = 33160;
    v7 = 33157;
  }
  else if ( (a2 & 8) != 0 )
  {
    v6 = 33162;
    v7 = 33159;
  }
  else
  {
    v6 = 33161;
    v7 = 33158;
  }
  if ( a3 == 1 )
    v6 = v7;
  result = _FormatMessageFromId(v6, psz, 0x104u, a3);
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, ppwsz);
    if ( result < 0 )
      *ppwsz = 0LL;
  }
  return result;
}
