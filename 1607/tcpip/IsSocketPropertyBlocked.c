/*
 * XREFs of IsSocketPropertyBlocked @ 0x1C018DDA8
 * Callers:
 *     FlpCpCalloutClassify @ 0x1C018D63C (FlpCpCalloutClassify.c)
 *     FlpTeredoCalloutClassify @ 0x1C018DB30 (FlpTeredoCalloutClassify.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsSocketPropertyBlocked(__int16 *a1)
{
  int v1; // eax
  unsigned __int16 v2; // ax
  _DWORD *v3; // rax

  v1 = *a1;
  if ( v1 == 36 || v1 == 38 )
  {
    v2 = 12;
  }
  else if ( v1 == 40 || v1 == 42 )
  {
    v2 = 10;
  }
  else
  {
    v2 = 0;
  }
  v3 = (_DWORD *)(*((_QWORD *)a1 + 1) + 16LL * v2);
  return *v3 == 3 && (v3[2] & 4) != 0;
}
