/*
 * XREFs of ?SetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AE540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::SetValue(
        SystemSettings::DataModel::CNetShowEstimatedData *this,
        unsigned __int8 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0LL;
  v4 = *((_QWORD *)this + 100);
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 202) = a2;
  }
  return result;
}
