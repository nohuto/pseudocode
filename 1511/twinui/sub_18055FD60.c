/*
 * XREFs of sub_18055FD60 @ 0x18055FD60
 * Callers:
 *     sub_1804676E0 @ 0x1804676E0 (sub_1804676E0.c)
 * Callees:
 *     sub_18055FDC8 @ 0x18055FDC8 (sub_18055FDC8.c)
 */

__int64 __fastcall sub_18055FD60(_BYTE *a1)
{
  __int64 v2; // rcx
  HRESULT v3; // edi
  int v4; // ebx

  *a1 = 0;
  v3 = CoImpersonateClient();
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147417833 )
    v4 = 0;
  else
    v4 = v3;
  if ( v4 >= 0 )
  {
    v4 = sub_18055FDC8(v2, a1);
    if ( v3 >= 0 )
      CoRevertToSelf();
  }
  return (unsigned int)v4;
}
