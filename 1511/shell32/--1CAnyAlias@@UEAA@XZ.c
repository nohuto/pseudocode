/*
 * XREFs of ??1CAnyAlias@@UEAA@XZ @ 0x18010B1D8
 * Callers:
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x1800CBAFC (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ??_GCAnyAlias@@UEAAPEAXI@Z @ 0x1802867D0 (--_GCAnyAlias@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAnyAlias::~CAnyAlias(LPVOID *this)
{
  LPVOID v2; // rsi

  *this = &CAnyAlias::`vftable';
  CoTaskMemFree(this[11]);
  v2 = this[12];
  this[12] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  CCollapsingClient::~CCollapsingClient((CCollapsingClient *)this);
}
