/*
 * XREFs of ?s_PropEnumCallback@LightweightPropertySet@@CAHPEAUHWND__@@PEAGPEAX_K@Z @ 0x180549250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180177904 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPP.c)
 *     ??$CreateRefCountedObj@ULightweightProperty@LightweightPropertySet@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@XZ @ 0x180179D10 (--$CreateRefCountedObj@ULightweightProperty@LightweightPropertySet@@@@YA-AV-$ComPtr@V-$CRefCount.c)
 *     ?Release@?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ @ 0x180179D80 (-Release@-$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?s_IsMangledName@LightweightPropertySet@@CA_NPEBG@Z @ 0x1805491A8 (-s_IsMangledName@LightweightPropertySet@@CA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LightweightPropertySet::s_PropEnumCallback(HWND a1, const WCHAR *a2, HANDLE a3, _QWORD *a4)
{
  int v5; // ebp
  _DWORD *v7; // rbx
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 *v11; // rdx
  __int64 (__fastcall *v12)(__int64); // rax
  __int64 (__fastcall *v13)(__int64); // rax
  _DWORD *v15; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v5 = (int)a3;
  if ( (unsigned __int64)a2 >= 0xC000 && LightweightPropertySet::s_IsMangledName(a2) )
  {
    CreateRefCountedObj<LightweightPropertySet::LightweightProperty>(&v16);
    v7 = (_DWORD *)v16;
    if ( v16 )
    {
      v8 = a2 ? Windows::Internal::String::_InitializeHelper((HSTRING *)(v16 + 8), a2) : -2147467261;
      if ( v8 >= 0 )
      {
        v7[4] = v5;
        v9 = (__int64)v7;
        v15 = v7;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
        v10 = a4[1];
        if ( v10 != a4[3]
          || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
                    (__int64)a4,
                    v10 + 1) >= 0 )
        {
          v11 = (__int64 *)(*a4 + 8 * a4[1]++);
          if ( v11 )
          {
            *v11 = 0LL;
            if ( v11 != (__int64 *)&v15 )
            {
              *v11 = (__int64)v7;
              v9 = 0LL;
            }
          }
        }
        if ( v9 )
        {
          v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL);
          if ( v12 == CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release )
            CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release(v9);
          else
            v12(v9);
        }
      }
    }
    if ( v7 )
    {
      v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
      if ( v13 == CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release )
        CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release((__int64)v7);
      else
        v13((__int64)v7);
    }
  }
  return 1LL;
}
