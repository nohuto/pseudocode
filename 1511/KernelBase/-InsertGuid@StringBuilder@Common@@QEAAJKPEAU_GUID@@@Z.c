/*
 * XREFs of ?InsertGuid@StringBuilder@Common@@QEAAJKPEAU_GUID@@@Z @ 0x1800BBFB4
 * Callers:
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800B8884 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180037380 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z @ 0x1800BC2CC (-Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z.c)
 */

int __fastcall Common::StringBuilder::InsertGuid(
        int (***this)(Common::StringBufferBuilder *__hidden this, unsigned int),
        __int64 a2,
        struct _GUID *a3)
{
  int result; // eax
  unsigned int v5; // r9d
  unsigned __int8 *v6; // rcx
  __int64 v7; // r8
  unsigned __int16 *v8; // rdx
  unsigned __int16 v9; // ax
  unsigned int v10; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int8 v11[40]; // [rsp+28h] [rbp-90h] BYREF
  unsigned __int16 v12[40]; // [rsp+50h] [rbp-68h] BYREF

  result = Common::Guid::Encode(a3, v11, (unsigned int)a3, &v10);
  if ( result >= 0 )
  {
    if ( v10 )
    {
      v6 = v11;
      v7 = v10;
      v8 = v12;
      do
      {
        v9 = *v6++;
        *v8++ = v9;
        --v7;
      }
      while ( v7 );
    }
    result = 0;
    v5 = 36;
  }
  else
  {
    v5 = v10;
  }
  if ( result >= 0 )
    return Common::StringBuilder::InsertChars(this, 0, v12, v5);
  return result;
}
