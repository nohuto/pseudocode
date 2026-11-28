/*
 * XREFs of ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180343A60
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$RemoveIf@V_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_@@@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXV_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_@@@Z @ 0x180343210 (--$RemoveIf@V_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_@@@-$CStringHashTable@W4PERSISTED_APPLICAT.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RemoveAllPackageData(
        DataPersistence::CDataPersistence *this,
        const WCHAR *a2)
{
  LONG v3; // eax
  signed int v4; // ebx
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v7; // [rsp+30h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v8[2]; // [rsp+40h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-A8h] BYREF

  packageFamilyNameLength[0] = 65;
  v3 = PackageFamilyNameFromFullName(a2, packageFamilyNameLength, packageFamilyName);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    *(_QWORD *)&v7 = (char *)this - 104;
    *((_QWORD *)&v7 + 1) = packageFamilyName;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 64, (__int64)v8);
    CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::RemoveIf<_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_>(
      (__int64)this + 72,
      &v7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v8);
  }
  return (unsigned int)v4;
}
