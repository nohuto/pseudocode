/*
 * XREFs of FltFreeDlAddressForNblChainHelper @ 0x1C01B4B44
 * Callers:
 *     FlSendNetBufferListChainComplete @ 0x1C0092700 (FlSendNetBufferListChainComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FltFreeDlAddressForNblChainHelper(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdx
  __int64 i; // rcx
  int v4; // r8d
  __int64 v5; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 + 33;
      for ( i = v1[33]; i; i = *(_QWORD *)(i + 8) )
      {
        v4 = *(_DWORD *)(i + 16);
        if ( v4 == 65537 )
        {
          while ( *v2 )
          {
            v5 = *v2;
            if ( *(_DWORD *)(*v2 + 16LL) == v4 )
            {
              *v2 = *(_QWORD *)(v5 + 8);
              break;
            }
            v2 = (_QWORD *)(v5 + 8);
          }
          FsbFree(i);
          break;
        }
      }
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
}
