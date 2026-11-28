/*
 * XREFs of ?DoesAnyMonitorHaveMultipleColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800CF60C
 * Callers:
 *     _lambda_4260b484b873b06e9fe6cc6d20819fef_::operator() @ 0x1800CE720 (_lambda_4260b484b873b06e9fe6cc6d20819fef_--operator().c)
 *     ?LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0928 (-LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::DisplayColorProfileBase::DoesAnyMonitorHaveMultipleColorProfiles(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  __int64 *v1; // r8
  __int64 *v2; // rcx
  __int64 *v3; // rax
  __int64 *i; // rax

  v1 = (__int64 *)*((_QWORD *)this + 31);
  v2 = (__int64 *)*v1;
  while ( v2 != v1 )
  {
    if ( (unsigned __int64)((v2[6] - v2[5]) / 72) > 1 )
      return 1;
    if ( !*((_BYTE *)v2 + 25) )
    {
      v3 = (__int64 *)v2[2];
      if ( *((_BYTE *)v3 + 25) )
      {
        for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v2 = i;
        v2 = i;
      }
      else
      {
        do
        {
          v2 = v3;
          v3 = (__int64 *)*v3;
        }
        while ( !*((_BYTE *)v3 + 25) );
      }
    }
  }
  return 0;
}
