/*
 * XREFs of ?GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CC750
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800B8634 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::GetProperty(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int LockdownInfoFromWMI; // ebx
  char v7; // di
  const unsigned __int16 *v8; // r8
  _WORD *v9; // rax
  _BYTE v11[24]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  LockdownInfoFromWMI = 0;
  v7 = 1;
  memset(v11, 0, sizeof(v11));
  memset(v12, 0, sizeof(v12));
  if ( !*((_BYTE *)this + 264) )
  {
    LockdownInfoFromWMI = GetLockdownInfoFromWMI(v11, v12);
    if ( LockdownInfoFromWMI >= 0 )
      LockdownInfoFromWMI = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                              (__int64)this + 240,
                              (__int64)v11);
    *((_BYTE *)this + 264) = 1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  if ( LockdownInfoFromWMI >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE3E8, v8) )
    {
      v9 = (_WORD *)*((_QWORD *)this + 30);
      if ( !v9 || !*v9 )
        v7 = 0;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)LockdownInfoFromWMI;
}
