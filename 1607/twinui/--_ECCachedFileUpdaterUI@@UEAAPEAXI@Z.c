/*
 * XREFs of ??_ECCachedFileUpdaterUI@@UEAAPEAXI@Z @ 0x180462170
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedFileUpdaterUI@@UEAA@XZ @ 0x180461A04 (--1CCachedFileUpdaterUI@@UEAA@XZ.c)
 */

CCachedFileUpdaterUI *__fastcall CCachedFileUpdaterUI::`vector deleting destructor'(
        CCachedFileUpdaterUI *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CCachedFileUpdaterUI::~CCachedFileUpdaterUI(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
