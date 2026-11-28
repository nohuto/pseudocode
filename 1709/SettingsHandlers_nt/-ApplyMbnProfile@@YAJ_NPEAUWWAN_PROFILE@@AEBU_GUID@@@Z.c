/*
 * XREFs of ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800A7678
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009E5D0 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18009EE98 (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1D6C (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x18009C36C (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1802127F4 (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 *     WwanProfileGenerateXml @ 0x1802166E8 (WwanProfileGenerateXml.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplyMbnProfile(char a1, struct WWAN_PROFILE *a2, struct _GUID *a3)
{
  int Xml; // eax
  signed int updated; // ebx
  unsigned __int16 *v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h]
  __int64 v11; // [rsp+38h] [rbp-38h]
  _OWORD v12[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( !a1 )
    *((_DWORD *)a2 + 803) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  Xml = WwanProfileGenerateXml((unsigned __int16 *)a2);
  updated = Xml;
  if ( Xml > 0 )
    updated = (unsigned __int16)Xml | 0x80070000;
  if ( !a1 )
    *((_DWORD *)a2 + 803) = 0;
  if ( updated >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    v13 = 0LL;
    updated = CMbnApiUtil::UpdateProfile((CMbnApiUtil *)v12, a3, (const unsigned __int16 *)a2, v9);
    CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)updated;
}
