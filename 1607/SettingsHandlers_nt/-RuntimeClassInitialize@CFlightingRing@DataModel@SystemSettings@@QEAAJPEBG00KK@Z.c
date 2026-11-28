/*
 * XREFs of ?RuntimeClassInitialize@CFlightingRing@DataModel@SystemSettings@@QEAAJPEBG00KK@Z @ 0x1801E8038
 * Callers:
 *     ??$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBGAEAPEBGAEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIFlightingRing@@AEAPEBG11AEAK2@Z @ 0x1801E7C70 (--$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBGAE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingRing::RuntimeClassInitialize(
        SystemSettings::DataModel::CFlightingRing *this,
        char *a2,
        char *a3,
        char *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_DWORD *)this + 22) = a5;
  *((_DWORD *)this + 23) = a6;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 16,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 20LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightingring.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 40,
         a3,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 21LL;
    goto LABEL_7;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 64,
         a4,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 22LL;
    goto LABEL_7;
  }
  return v10;
}
