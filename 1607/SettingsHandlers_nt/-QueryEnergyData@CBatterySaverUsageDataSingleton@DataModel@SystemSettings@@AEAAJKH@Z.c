/*
 * XREFs of ?QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z @ 0x18008DB60
 * Callers:
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x18008EE54 (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x180089F48 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?ComputeAppUsagePercentage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXN@Z @ 0x18008A5DC (-ComputeAppUsagePercentage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXN@Z.c)
 *     ?GetAppId@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJAEBU_SRU_APPID@@PEAPEAGPEAW4AppType@23@@Z @ 0x18008B34C (-GetAppId@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJAEBU_SRU_APPID@@PEAPEAG.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int a2,
        int a3)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  _FILETIME v7; // rbx
  _FILETIME v8; // rcx
  _QWORD *v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // edi
  __int64 result; // rax
  __int64 v15; // r11
  __int64 v16; // r10
  _DWORD *v17; // rdx
  __int64 *v18; // r11
  int v19; // r8d
  int v20; // r9d
  __int16 i; // dx
  __int64 v22; // rax
  double v23; // xmm3_8
  double v24; // xmm1_8
  int v25; // [rsp+48h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-51h] BYREF
  _FILETIME FileTime; // [rsp+58h] [rbp-49h] BYREF
  int v28; // [rsp+60h] [rbp-41h]
  unsigned __int16 *v29; // [rsp+68h] [rbp-39h] BYREF
  _SYSTEMTIME UniversalTime; // [rsp+70h] [rbp-31h] BYREF
  _SYSTEMTIME v31; // [rsp+80h] [rbp-21h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-11h] BYREF
  _SYSTEMTIME LocalTime; // [rsp+A0h] [rbp-1h] BYREF

  v28 = a3;
  *(_QWORD *)&SystemTime.wMonth = 0LL;
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  v4 = 0;
  SystemTime.wYear = 0;
  *(_DWORD *)&SystemTime.wMinute = 0;
  SystemTime.wMilliseconds = 0;
  v31.wYear = 0;
  *(_QWORD *)&v31.wMonth = 0LL;
  *(_DWORD *)&v31.wMinute = 0;
  v31.wMilliseconds = 0;
  v5 = a2;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 600000000 * v5;
  v7 = (_FILETIME)-1LL;
  if ( *(_QWORD *)&SystemTimeAsFileTime < v6 )
    v8 = (_FILETIME)-1LL;
  else
    v8 = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - v6);
  SystemTimeAsFileTime = v8;
  FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime);
  GetSystemTimeAsFileTime(&FileTime);
  if ( *(_QWORD *)&FileTime + 600000000LL >= *(unsigned __int64 *)&FileTime )
    v7 = (_FILETIME)(*(_QWORD *)&FileTime + 600000000LL);
  FileTime = v7;
  FileTimeToSystemTime(&FileTime, &v31);
  LocalTime.wYear = 0;
  *(_QWORD *)&LocalTime.wMonth = 0LL;
  *(_DWORD *)&LocalTime.wMinute = 0;
  LocalTime.wMilliseconds = 0;
  *(_QWORD *)&UniversalTime.wMonth = 0LL;
  *(_DWORD *)&UniversalTime.wMinute = 0;
  UniversalTime.wMilliseconds = 0;
  UniversalTime.wYear = 0;
  GetSystemTime(&UniversalTime);
  SystemTimeToTzSpecificLocalTime(0LL, &UniversalTime, &LocalTime);
  v9 = (_QWORD *)((char *)this + 208);
  v10 = (unsigned int)SruQueryStats(7LL, &SystemTime, &v31);
  v11 = *((_QWORD *)this + 26);
  if ( !v11 || (_DWORD)v10 )
    goto LABEL_30;
  v12 = 0LL;
  v13 = 0;
  if ( !*(_DWORD *)v11 )
  {
LABEL_27:
    v24 = (double)(int)v12;
    if ( v12 < 0 )
      v24 = v24 + 1.844674407370955e19;
    SystemSettings::DataModel::CBatterySaverUsageDataSingleton::ComputeAppUsagePercentage(this, v24);
LABEL_30:
    SruFreeRecordSet(*v9);
    return v4;
  }
  while ( 1 )
  {
    result = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppId(
               (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)v10,
               (const struct _SRU_APPID *)(*(_QWORD *)(v11 + 8) + ((unsigned __int64)v13 << 6) + 16),
               &v29,
               (enum SystemSettings::DataModel::AppType *)&v25);
    v4 = result;
    if ( (int)result < 0 )
      return result;
    v16 = 0LL;
    v17 = *(_DWORD **)(*(_QWORD *)(v15 + 56) + 16LL);
    v10 = 0LL;
    v18 = (__int64 *)(v17 + 2);
    v19 = (*v17 >> 10) & 0x7FF;
    v20 = *v17 & 0x1FF;
    if ( (*(_BYTE *)v17 & 2) != 0 )
    {
      for ( i = 1; (unsigned __int16)i <= 8u; ++i )
      {
        if ( _bittest(&v19, (unsigned __int8)i) )
          v22 = *v18++;
        else
          v22 = 0LL;
        v12 += v22;
        v10 += v22;
        if ( i == 4 )
          v16 += v22;
      }
      v9 = (_QWORD *)((char *)this + 208);
      v23 = (double)(int)v10;
      if ( (v20 & 8) != 0 && v16 )
      {
        if ( v10 < 0 )
          v23 = v23 + 1.844674407370955e19;
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps(
          (__int64)this,
          v29,
          v25,
          v23,
          0,
          v28,
          0,
          1);
      }
      else
      {
        if ( v10 < 0 )
          v23 = v23 + 1.844674407370955e19;
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps(
          (__int64)this,
          v29,
          v25,
          v23,
          0,
          v28,
          0,
          0);
      }
    }
    v11 = *v9;
    if ( ++v13 >= *(_DWORD *)*v9 )
      goto LABEL_27;
  }
}
