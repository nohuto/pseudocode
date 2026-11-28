/*
 * XREFs of ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x180434490
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x180464B6C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18049E790 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1804345CC (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 */

__int64 __fastcall CRegSupport::RSValueExist(CRegSupport *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v5; // edi
  HKEY SubKey; // rax
  HKEY v7; // rbp

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v7 = SubKey;
  if ( SubKey )
  {
    LOBYTE(v5) = RegQueryValueExW(SubKey, a3, 0LL, 0LL, 0LL, 0LL) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v7);
  }
  return v5;
}
