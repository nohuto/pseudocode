/*
 * XREFs of ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z @ 0x1800D48B8
 * Callers:
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x1800D4198 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z @ 0x1800D46B4 (-Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z.c)
 */

__int64 __fastcall Common::Guid::Encode(const struct _GUID *a1, unsigned __int16 *a2, __int64 a3, unsigned int *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int8 *v9; // rcx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  unsigned int v12; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 v13[40]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = Common::Guid::Encode(a1, v13, a3, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v12 <= 0x24 )
    {
      if ( v12 )
      {
        v9 = v13;
        v10 = v12;
        do
        {
          v11 = *v9++;
          *a2++ = v11;
          --v10;
        }
        while ( v10 );
      }
      *a4 = 36;
      return 0LL;
    }
    else
    {
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecore\\base\\appmodel\\common\\guid.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
