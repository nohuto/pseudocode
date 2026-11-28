/*
 * XREFs of TcpValidateTemplateParameters @ 0x1C0119108
 * Callers:
 *     TcpInitializeTemplates @ 0x1C00A65C4 (TcpInitializeTemplates.c)
 *     TcpSetAllTemplateParameters @ 0x1C0118CF0 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpValidateTemplateParameters(__int64 a1)
{
  int v2; // r8d
  int v3; // eax
  char v4; // al
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al

  if ( *(_DWORD *)a1 != -1 )
  {
    if ( !TcpIsServerSKU )
      return 3221225659LL;
    if ( (unsigned int)(*(_DWORD *)a1 - 5) > 0x127 )
      return 3221225485LL;
  }
  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 != -1 )
  {
    if ( !TcpIsServerSKU )
      return 3221225659LL;
    if ( (unsigned int)(v2 - 2) > 0x3E || (v2 & 1) != 0 )
      return 3221225485LL;
  }
  v3 = *(_DWORD *)(a1 + 8);
  if ( v3 != -1 )
  {
    if ( !TcpIsServerSKU )
      return 3221225659LL;
    if ( (unsigned int)(v3 - 1) > 0x257 )
      return 3221225485LL;
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 12) - 8) <= 0xF6u )
    return 3221225485LL;
  v4 = *(_BYTE *)(a1 + 13);
  if ( v4 != -1 )
  {
    if ( !TcpIsServerSKU )
      return 3221225659LL;
    if ( ((v4 + 1) & 0xFE) == 0 )
      return 3221225485LL;
  }
  v5 = *(_BYTE *)(a1 + 17);
  if ( v5 != 0xFF )
  {
    if ( !TcpIsServerSKU )
      return 3221225659LL;
    if ( v5 >= 2u )
      return 3221225485LL;
  }
  v6 = *(_BYTE *)(a1 + 18);
  if ( v6 == 0xFF )
    return 0LL;
  if ( !TcpIsServerSKU )
    return 3221225659LL;
  if ( v6 < 2u )
    return 0LL;
  else
    return 3221225485LL;
}
