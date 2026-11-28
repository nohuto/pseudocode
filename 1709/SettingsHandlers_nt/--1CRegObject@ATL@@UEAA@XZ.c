/*
 * XREFs of ??1CRegObject@ATL@@UEAA@XZ @ 0x18004B038
 * Callers:
 *     ??_ECRegObject@ATL@@UEAAPEAXI@Z @ 0x18004B1C0 (--_ECRegObject@ATL@@UEAAPEAXI@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18004EBC8 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18004EE3C (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ @ 0x18004BD20 (-ClearReplacements@CExpansionVector@ATL@@QEAAJXZ.c)
 *     ?ClearReplacements@CRegObject@ATL@@UEAAJXZ @ 0x18004BDB0 (-ClearReplacements@CRegObject@ATL@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall ATL::CRegObject::~CRegObject(ATL::CRegObject *this)
{
  ATL::CExpansionVector *v2; // rbx

  *(_QWORD *)this = &ATL::CRegObject::`vftable';
  ATL::CRegObject::ClearReplacements(this);
  if ( *((_BYTE *)this + 72) )
  {
    *((_BYTE *)this + 72) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  }
  v2 = (ATL::CRegObject *)((char *)this + 8);
  ATL::CExpansionVector::ClearReplacements(v2);
  ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::RemoveAll(v2);
}
