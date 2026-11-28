/*
 * XREFs of ?_CreateSpellCheckerLocalizedName@CTextServicesData@@AEAAJXZ @ 0x1801398EC
 * Callers:
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x180139FA4 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180139A5C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTextServicesData::_CreateSpellCheckerLocalizedName(CTextServicesData *this)
{
  int v2; // ebx
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // rsi
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 5);
  v4 = 0LL;
  v5 = 0LL;
  do
  {
    if ( v4 >= v3 )
      break;
    v15 = 0LL;
    v6 = *((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 40LL))(
           v6,
           *(_QWORD *)this,
           *(_QWORD *)(v5 + *((_QWORD *)this + 4)),
           &v15);
    if ( v2 >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v7 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 96LL))(v7, &v12);
      if ( v2 >= 0 )
      {
        v2 = 0;
        v8 = *((_QWORD *)this + 9);
        if ( v8 != *((_QWORD *)this + 11)
          || (v2 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                     (char *)this + 64,
                     v8 + 1),
              v2 >= 0) )
        {
          v9 = (_QWORD *)(*((_QWORD *)this + 8) + 24 * (*((_QWORD *)this + 9))++);
          if ( v9 )
          {
            v9[1] = v13;
            v9[2] = v14;
            v10 = v12;
            v12 = 0LL;
            v14 = 0LL;
            v13 = 0LL;
            *v9 = v10;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    ++v4;
    v5 += 24LL;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
