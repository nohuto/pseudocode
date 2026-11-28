/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800B8E10
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x180055D90 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180409790 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x18040A120 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x18040A3E0 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18040A7EC (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x18040B650 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180055960 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x1800B8DF0 (-Reset@CRecycleBinBaseEnum@@UEAAJXZ.c)
 */

void __fastcall CRecycleBinBaseEnum::~CRecycleBinBaseEnum(CRecycleBinBase **this)
{
  CRecycleBinBase *v2; // rcx

  *this = (CRecycleBinBase *)&CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset((CRecycleBinBaseEnum *)this);
  v2 = this[2];
  this[2] = 0LL;
  if ( v2 )
    CRecycleBinBase::Release(v2);
}
