/*
 * XREFs of ?Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D1C60
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??0?$Wrapper@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180126898 (--0-$Wrapper@$$QEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@-$C.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18015E18C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801CDAEC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D11B0 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesCancel::Invoke(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        HWND a2)
{
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  void *v4; // r8
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v9; // rax
  _OWORD v11[4]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v12; // [rsp+60h] [rbp-29h]
  __int64 v13; // [rsp+70h] [rbp-19h]
  _OWORD v14[5]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v15; // [rsp+D0h] [rbp+47h]
  _OWORD *v16; // [rsp+100h] [rbp+77h] BYREF

  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v5 = (_QWORD *)((char *)Current + 208);
    v6 = *((_QWORD *)Current + 27);
    if ( v6 != *((_QWORD *)Current + 29)
      || (int)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (_QWORD *)Current + 26,
                v6 + 1,
                v4) >= 0 )
    {
      ++v5[1];
      v7 = (_QWORD *)(*v5 + 8 * (3LL * v5[1] - 3));
      if ( v7 )
        CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Wrapper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>::Wrapper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
          v7,
          (__int64 *)this + 26);
    }
  }
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    memset_0(v11, 0, 0x58uLL);
    v8 = *((_QWORD *)this + 29);
    v14[1] = v11[1];
    *((_QWORD *)&v11[0] + 1) = v8;
    v14[3] = v11[3];
    LODWORD(v11[0]) = 4;
    v14[0] = v11[0];
    v14[2] = v11[2];
    HIDWORD(v12) = 1;
    v14[4] = v12;
    v15 = v13;
    v9 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v16 = v14;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
      (__int64)v9 + 40,
      &v16);
  }
  return 0LL;
}
