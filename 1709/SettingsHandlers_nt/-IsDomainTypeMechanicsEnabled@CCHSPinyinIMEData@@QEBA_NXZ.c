/*
 * XREFs of ?IsDomainTypeMechanicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801106E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x4000000) != 0LL;
}
