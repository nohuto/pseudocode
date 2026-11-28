/*
 * XREFs of ResourceStringFindAndSizeEx @ 0x180075484
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 * Callees:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x18052E7B8 (-HRESULTFromLastErrorError@@YAJXZ.c)
 */

__int64 __fastcall ResourceStringFindAndSizeEx(
        HMODULE hModule,
        unsigned int a2,
        __int64 a3,
        unsigned __int16 **a4,
        _WORD *a5)
{
  char v6; // di
  HRSRC Resource; // rax
  unsigned int v9; // ebx
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rax
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int16 v14; // cx
  unsigned __int16 *v15; // rax

  v6 = a2;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  v9 = 0;
  if ( Resource && (v10 = LoadResource(hModule, Resource)) != 0LL )
  {
    v11 = (unsigned __int16 *)LockResource(v10);
    if ( v11 )
    {
      v12 = v6 & 0xF;
      if ( v12 )
      {
        v13 = v12;
        do
        {
          v11 += *v11 + 1;
          --v13;
        }
        while ( v13 );
      }
      if ( a4 )
      {
        v14 = *v11;
        if ( *v11 )
          v15 = v11 + 1;
        else
          v15 = 0LL;
        *a4 = v15;
        *a5 = v14;
      }
      else if ( a5 )
      {
        *a5 = *v11;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    return (unsigned int)HRESULTFromLastErrorError();
  }
  return v9;
}
