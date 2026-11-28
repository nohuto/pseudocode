/*
 * XREFs of ?GetValue@CRadioInstanceList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180198CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetValue@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180198DB0 (-GetValue@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801B9810 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B9810.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstanceList::GetValue(
        SystemSettings::DataModel::CRadioInstanceList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int Size; // ebx
  const unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  Size = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceList *))(*(_QWORD *)this + 256LL))(this);
  if ( Size >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032E520, v7) )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
      v8 = *((_QWORD *)this + 36);
      v10 = 0;
      v11 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               v8,
               &v10);
      if ( Size >= 0 )
        Size = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10 == 0, a3);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
    }
    else
    {
      return (unsigned int)SystemSettings::DataModel::CRadioInstanceListBase::GetValue(this, (HSTRING)a2, a3);
    }
  }
  return (unsigned int)Size;
}
