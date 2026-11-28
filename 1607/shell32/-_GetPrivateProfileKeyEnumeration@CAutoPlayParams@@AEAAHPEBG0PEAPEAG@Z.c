/*
 * XREFs of ?_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z @ 0x180305DF4
 * Callers:
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18030695C (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
        CAutoPlayParams *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // ebx
  DWORD v8; // edi
  int v9; // ebp
  WCHAR *v10; // rax
  unsigned __int16 *v11; // rsi
  DWORD PrivateProfileSectionW; // ecx

  v4 = 0;
  *a4 = 0LL;
  v8 = 512;
  do
  {
    v9 = 0;
    v10 = (WCHAR *)LocalAlloc(0x40u, 2LL * v8);
    v11 = v10;
    if ( !v10 )
      break;
    PrivateProfileSectionW = GetPrivateProfileSectionW(a2, v10, v8, a3);
    if ( PrivateProfileSectionW )
    {
      if ( PrivateProfileSectionW == v8 - 2 )
      {
        if ( 2 * v8 > v8 )
        {
          v8 *= 2;
          v9 = 1;
        }
      }
      else
      {
        *a4 = v11;
        v11 = 0LL;
      }
    }
    LocalFree(v11);
  }
  while ( v9 );
  LOBYTE(v4) = *a4 != 0LL;
  return v4;
}
