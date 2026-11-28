/*
 * XREFs of FltFreeDlAddressForNblChainHelper @ 0x1C0197DB4
 * Callers:
 *     FlSendNetBufferListChainComplete @ 0x1C0013B60 (FlSendNetBufferListChainComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FltFreeDlAddressForNblChainHelper(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // r8
  __int64 i; // rcx
  __int64 v4; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 + 33;
      for ( i = v1[33]; i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 16) == 65537 )
        {
          if ( *v2 )
          {
            while ( 1 )
            {
              v4 = *v2;
              if ( *(_DWORD *)(*v2 + 16LL) == *(_DWORD *)(i + 16) )
                break;
              v2 = (_QWORD *)(v4 + 8);
              if ( !*(_QWORD *)(v4 + 8) )
                goto LABEL_13;
            }
            *v2 = *(_QWORD *)(v4 + 8);
          }
LABEL_13:
          FsbFree(i);
          break;
        }
      }
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
}
