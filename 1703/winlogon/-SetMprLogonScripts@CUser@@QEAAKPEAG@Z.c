/*
 * XREFs of ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x1400631D4
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::SetMprLogonScripts(HANDLE *this, unsigned __int16 *a2)
{
  unsigned int v4; // edi
  int v5; // edx
  unsigned __int16 *i; // rax
  unsigned int v7; // esi
  _WORD *v8; // rax

  v4 = 8;
  v5 = 0;
  for ( i = a2; *i; ++i )
  {
    while ( *i )
    {
      if ( *i == 44 )
        ++v5;
      ++i;
    }
  }
  v7 = v5 + i - a2 + 1;
  v8 = HeapAlloc(this[1], 8u, 2LL * v7);
  this[32] = v8;
  if ( v8 )
  {
    while ( *a2 )
    {
      while ( *a2 )
      {
        *v8 = *a2;
        if ( *a2 == 44 )
          *++v8 = 44;
        ++a2;
        ++v8;
      }
      *v8 = 44;
      ++a2;
      ++v8;
    }
    *v8 = 0;
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v7);
  }
  return v4;
}
