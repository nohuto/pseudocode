/*
 * XREFs of IPsecOptionalDerefIPsecIdInternal @ 0x1C01F8158
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C01F7A78 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecFreeIPsecId @ 0x1C01F7FF0 (IPsecFreeIPsecId.c)
 * Callees:
 *     WfpAleReleaseTokenInformationById @ 0x1C014603C (WfpAleReleaseTokenInformationById.c)
 */

void __fastcall IPsecOptionalDerefIPsecIdInternal(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( *(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *(_QWORD *)(a1 + 24);
      WfpAleReleaseTokenInformationById((unsigned __int8 *)&v5);
    }
    if ( (_DWORD)v3 )
    {
      v4 = 0LL;
      do
      {
        v5 = *(_QWORD *)(v4 + *(_QWORD *)(a1 + 16) + 16);
        WfpAleReleaseTokenInformationById((unsigned __int8 *)&v5);
        v4 += 24LL;
        --v3;
      }
      while ( v3 );
    }
    *(_DWORD *)(a1 + 48) = 0;
  }
}
