/*
 * XREFs of sub_1803D8288 @ 0x1803D8288
 * Callers:
 *     sub_1803D3D44 @ 0x1803D3D44 (sub_1803D3D44.c)
 *     sub_1803D6B7C @ 0x1803D6B7C (sub_1803D6B7C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803D8288(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 96);
    while ( v2 >= 0 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 96), v2 + 1, v2);
      if ( v3 == v2 )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 16));
  }
}
