/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x1802259D4
 * Callers:
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180226100 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::PropVariant::ChangeType(
        wil::PropVariant *this,
        unsigned __int16 vtNew,
        const tagPROPVARIANT *pSrc)
{
  unsigned int v4; // ebx
  __int128 v5; // xmm0
  unsigned __int8 *v6; // xmm1_8
  wil::PropVariant spTempValue; // [rsp+20h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int8 *v10; // [rsp+48h] [rbp-10h]

  if ( this->vt == 4127 )
  {
    return 0;
  }
  else
  {
    memcpy_s(&Destination, 0x18uLL, this, 0x18uLL);
    v5 = Destination;
    v6 = v10;
    *(_QWORD *)&this->vt = 0LL;
    this->decVal.Lo64 = 0LL;
    this->bstrblobVal.pData = 0LL;
    *(_OWORD *)&spTempValue.vt = v5;
    spTempValue.bstrblobVal.pData = v6;
    v4 = PropVariantChangeType(this, &spTempValue, 0, 0x101Fu);
    PropVariantClear(&spTempValue);
  }
  return v4;
}
