/*
 * XREFs of ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x1801E7110
 * Callers:
 *     ?GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E68E0 (-GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801E6A18 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 */

unsigned __int8 __fastcall CDataLayerBase::IsSideBySide(CDataLayerBase *this)
{
  char v1; // bl
  CDataLayerBase *v2; // rcx
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+44h] [rbp+Ch]
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = HIDWORD(this);
  v1 = 0;
  v4 = 0;
  if ( qword_180409AD8 )
  {
    if ( (unsigned int)qword_180409AD8(this) )
    {
      v6 = 0;
      CDataLayerBase::GetValue(v2, L".", L"PassiveMode", &v4, &v6);
    }
    if ( v4 == 2 )
      return 1;
  }
  return v1;
}
