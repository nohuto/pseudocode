/*
 * XREFs of ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x140035D7C
 * Callers:
 *     sub_140007450 @ 0x140007450 (sub_140007450.c)
 *     sub_140057228 @ 0x140057228 (sub_140057228.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(HKEY *a1)
{
  HKEY v2; // rcx
  LSTATUS result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = RegCloseKey(v2);
    *a1 = 0LL;
  }
  return result;
}
