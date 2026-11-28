/*
 * XREFs of TcpValidateTemplateParameters @ 0x1C0115FF4
 * Callers:
 *     TcpInitializeReadWriteTemplate @ 0x1C00A630C (TcpInitializeReadWriteTemplate.c)
 *     TcpSetAllTemplateParameters @ 0x1C0115B40 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpValidateTemplateParameters(__int64 a1)
{
  int v1; // edx
  int v2; // ecx
  bool result; // al

  result = 0;
  if ( *(_DWORD *)a1 > 4u && (unsigned int)(*(_DWORD *)a1 - 301) > 0xFFFFFED1 )
  {
    v1 = *(_DWORD *)(a1 + 4);
    if ( (v1 == -1 || (unsigned int)(v1 - 2) <= 0x3E && (v1 & 1) == 0)
      && (unsigned __int8)(*(_BYTE *)(a1 + 12) - 8) > 0xF6u )
    {
      if ( *(_BYTE *)(a1 + 13) )
      {
        v2 = *(_DWORD *)(a1 + 8);
        if ( v2 )
        {
          if ( (unsigned int)(v2 - 601) > 0xFFFFFDA5 )
            return 1;
        }
      }
    }
  }
  return result;
}
