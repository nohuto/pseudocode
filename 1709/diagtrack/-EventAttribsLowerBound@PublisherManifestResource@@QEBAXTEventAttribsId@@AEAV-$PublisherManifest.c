/*
 * XREFs of ?EventAttribsLowerBound@PublisherManifestResource@@QEBAXTEventAttribsId@@AEAV?$PublisherManifestResourceEnum@UEventAttribsResource@@@@@Z @ 0x1801B04EC
 * Callers:
 *     ?EventName@PublisherManifestResource@@QEBAPEBGGE@Z @ 0x1801B0580 (-EventName@PublisherManifestResource@@QEBAPEBGGE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PublisherManifestResource::EventAttribsLowerBound(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // edi
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 8);
    v5 = v3 + 12;
    v6 = v4;
    while ( v6 )
    {
      v7 = v6 >> 1;
      if ( *(_DWORD *)(v5 + 8 * v7) >= a2 )
      {
        v6 >>= 1;
      }
      else
      {
        v5 += 8LL * (unsigned int)(v7 + 1);
        v6 += -1 - v7;
      }
    }
    *(_QWORD *)(a3 + 8) = v5;
    *(_DWORD *)(a3 + 16) = v4 - ((v5 - (v3 + 12)) >> 3);
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 16) = 0;
  }
  *(_DWORD *)(a3 + 20) = -1;
  result = a1 + 112;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)a3 = a1 + 112;
  return result;
}
