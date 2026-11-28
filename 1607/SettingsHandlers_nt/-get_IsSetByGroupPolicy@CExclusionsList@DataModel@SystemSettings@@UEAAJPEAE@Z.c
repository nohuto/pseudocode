/*
 * XREFs of ?get_IsSetByGroupPolicy@CExclusionsList@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180234EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z @ 0x180234CC8 (-_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExclusionsList::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CExclusionsList *this,
        unsigned __int8 *a2)
{
  int v4; // eax
  unsigned __int8 v5; // r8
  __int64 i; // rcx
  __int64 result; // rax

  v4 = SystemSettings::DataModel::CExclusionsList::_InitializeData(this, 0);
  v5 = 0;
  if ( v4 >= 0 )
  {
    for ( i = *((_QWORD *)this + 36); i != *((_QWORD *)this + 37); i += 40LL )
    {
      if ( !*(_DWORD *)(i + 32) )
      {
        v5 = 1;
        break;
      }
    }
  }
  result = 0LL;
  *a2 = v5;
  return result;
}
