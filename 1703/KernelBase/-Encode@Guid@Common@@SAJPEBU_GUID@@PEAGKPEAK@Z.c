/*
 * XREFs of ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z @ 0x180071A78
 * Callers:
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18006E4E4 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z @ 0x180071B0C (-Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall Common::Guid::Encode(
        const struct _GUID *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int8 *v8; // rcx
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  unsigned int v12; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 v13[40]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = Common::Guid::Encode(a1, v13, a3, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\base\\appmodel\\common\\guid.cpp",
      (const char *)(unsigned int)v6,
      v12);
    return v7;
  }
  else if ( v12 > 0x24 )
  {
    return 2147942522LL;
  }
  else
  {
    if ( v12 )
    {
      v8 = v13;
      v9 = v12;
      do
      {
        v10 = *v8++;
        *a2++ = v10;
        --v9;
      }
      while ( v9 );
    }
    *a4 = 36;
    return 0LL;
  }
}
