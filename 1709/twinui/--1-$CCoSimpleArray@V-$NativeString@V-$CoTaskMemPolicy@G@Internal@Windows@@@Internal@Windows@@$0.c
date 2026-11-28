/*
 * XREFs of ??1?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x1801618FC
 * Callers:
 *     _VirtualPinnedAppsHandler::LoadPinnedAppsFromRegistry_::_1_::dtor$0 @ 0x180112810 (_VirtualPinnedAppsHandler--LoadPinnedAppsFromRegistry_--_1_--dtor$0.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$3 @ 0x18038520D (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$3.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$1 @ 0x1803855DF (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$1.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$2 @ 0x1803855EB (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$2.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
        CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( this->_parray )
  {
    v2 = 0LL;
    if ( this->_celem )
    {
      v3 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_parray[v3]);
        ++v2;
        ++v3;
      }
      while ( v2 < this->_celem );
    }
    CoTaskMemFree(this->_parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
