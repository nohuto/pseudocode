/*
 * XREFs of IsSocketPropertyBlocked @ 0x1C0196830
 * Callers:
 *     FlpCpCalloutClassify @ 0x1C0195F40 (FlpCpCalloutClassify.c)
 *     FlpTeredoCalloutClassify @ 0x1C01965A8 (FlpTeredoCalloutClassify.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsSocketPropertyBlocked(__int16 *a1)
{
  int v1; // edx
  __int64 v2; // rax
  __int64 v3; // rcx

  v1 = *a1;
  if ( v1 == 36 || v1 == 38 )
  {
    v2 = 192LL;
  }
  else
  {
    v2 = 160LL;
    if ( v1 != 40 && v1 != 42 )
      v2 = 0LL;
  }
  v3 = *((_QWORD *)a1 + 1);
  return *(_DWORD *)(v2 + v3) == 3 && (*(_DWORD *)(v2 + v3 + 8) & 4) != 0;
}
