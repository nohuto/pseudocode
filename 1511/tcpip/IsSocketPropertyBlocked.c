/*
 * XREFs of IsSocketPropertyBlocked @ 0x1C0065398
 * Callers:
 *     FlpTeredoCalloutClassify @ 0x1C00652AC (FlpTeredoCalloutClassify.c)
 *     FlpCpCalloutClassify @ 0x1C017DF3C (FlpCpCalloutClassify.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsSocketPropertyBlocked(__int16 *a1)
{
  int v1; // eax
  unsigned __int16 v2; // ax
  _DWORD *v3; // rax

  v1 = *a1;
  if ( v1 != 42 )
  {
    if ( v1 == 38 || v1 == 36 )
    {
      v2 = 12;
      goto LABEL_3;
    }
    if ( v1 != 40 )
    {
      v2 = 0;
      goto LABEL_3;
    }
  }
  v2 = 10;
LABEL_3:
  v3 = (_DWORD *)(*((_QWORD *)a1 + 1) + 16LL * v2);
  return *v3 == 3 && (v3[2] & 4) != 0;
}
