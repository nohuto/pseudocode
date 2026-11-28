/*
 * XREFs of ??1CTextServicesData@@QEAA@XZ @ 0x180163FC8
 * Callers:
 *     ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x1800F7280 (--_GCTextServicesData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1800FB87C (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x1801640B0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CTextServicesData::~CTextServicesData(CTextServicesData *this, unsigned int a2)
{
  char *v3; // rbx
  unsigned __int64 v4; // rdi
  SpellCheckerOptionItem *v5; // rcx

  v3 = (char *)this + 96;
  if ( *((_QWORD *)this + 12) )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 13) )
    {
      do
      {
        v5 = *(SpellCheckerOptionItem **)(*(_QWORD *)v3 + 8 * v4);
        *(_QWORD *)(*(_QWORD *)v3 + 8 * v4) = 0LL;
        if ( v5 )
          SpellCheckerOptionItem::`scalar deleting destructor'(v5, a2);
        ++v4;
      }
      while ( v4 < *((_QWORD *)v3 + 1) );
    }
    CoTaskMemFree(*(LPVOID *)v3);
    *(_QWORD *)v3 = 0LL;
  }
  *((_QWORD *)v3 + 1) = 0LL;
  *((_QWORD *)v3 + 3) = 0LL;
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)this + 64);
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
