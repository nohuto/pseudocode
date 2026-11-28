/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18028F260
 * Callers:
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18000C378 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1803FBFFC (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::PropVariant::ChangeType(PROPVARIANT *ppropvarDest, __int64 a2, const struct tagPROPVARIANT *a3)
{
  unsigned int v4; // ebx
  __int128 v5; // xmm0
  BYTE *v6; // xmm1_8
  __int128 Destination; // [rsp+20h] [rbp-48h] BYREF
  BYTE *v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarSrc; // [rsp+38h] [rbp-30h] BYREF

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    memcpy_s(&Destination, 0x18uLL, ppropvarDest, 0x18uLL);
    v5 = Destination;
    v6 = v9;
    *(_QWORD *)&ppropvarDest->vt = 0LL;
    ppropvarDest->hVal.QuadPart = 0LL;
    ppropvarDest->bstrblobVal.pData = 0LL;
    *(_OWORD *)&propvarSrc.vt = v5;
    propvarSrc.bstrblobVal.pData = v6;
    v4 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v4;
}
