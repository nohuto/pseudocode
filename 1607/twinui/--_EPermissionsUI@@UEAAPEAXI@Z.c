/*
 * XREFs of ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x1805B4230
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsUI@@UEAA@XZ @ 0x1805B4190 (--1PermissionsUI@@UEAA@XZ.c)
 */

PermissionsUI *__fastcall PermissionsUI::`vector deleting destructor'(PermissionsUI *this, char a2)
{
  PermissionsUI::~PermissionsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
