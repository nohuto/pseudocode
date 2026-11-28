/*
 * XREFs of ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180005400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x180004C90 (-SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180005878 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::SetValue(
        SystemSettings::DataModel::CDataSetting *this,
        HSTRING string,
        struct IInspectable *a3)
{
  unsigned int v5; // ebp
  const WCHAR *StringRawBuffer; // rax
  struct IInspectableVtbl *lpVtbl; // rax
  int v8; // ebx
  unsigned __int8 v9; // di
  __int64 (__fastcall *v10)(SystemSettings::ShellMode::ShellModeToggle *, char); // rbx
  int v11; // eax
  __int64 v12; // r14
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  struct IInspectable *v16; // [rsp+70h] [rbp+8h] BYREF
  int v17; // [rsp+88h] [rbp+20h] BYREF

  v5 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2 )
  {
    if ( a3 )
    {
      if ( *((_DWORD *)this + 40) )
      {
        wil::srwlock::lock_exclusive((char *)this + 176, &v17);
        if ( *((struct IInspectable **)this + 21) != a3 )
        {
          v16 = a3;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
          v16 = (struct IInspectable *)*((_QWORD *)this + 21);
          *((_QWORD *)this + 21) = a3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17);
        (*(void (__fastcall **)(SystemSettings::DataModel::CDataSetting *, SystemSettings::DataModel::CDataSetting *))(*(_QWORD *)this + 192LL))(
          this,
          this);
        v5 = 0;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17);
      }
      else
      {
        lpVtbl = a3->lpVtbl;
        v14 = 0LL;
        v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
               a3,
               &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
               &v14);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, __int64))(*(_QWORD *)this + 232LL))(
                 this,
                 v14);
          if ( v8 == -2147467263 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL))(v14, &v17);
            if ( v8 >= 0 )
            {
              if ( v17 == 11 )
              {
                v8 = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v14 + 144LL))(v14, &v16);
                if ( v8 >= 0 )
                {
                  v9 = (_BYTE)v16 != 0;
                  v10 = *(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *, char))(*(_QWORD *)this + 216LL);
                  if ( v10 == SystemSettings::ShellMode::ShellModeToggle::SetValue )
                    v11 = SystemSettings::ShellMode::ShellModeToggle::SetValue(this, v9);
                  else
                    v11 = v10(this, v9);
                  v8 = v11;
                }
              }
              else if ( v17 == 12 )
              {
                v15 = 0LL;
                v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 152LL))(v14, &v15);
                if ( v8 >= 0 )
                  v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, __int64))(*(_QWORD *)this + 224LL))(
                         this,
                         v15);
                Windows::Internal::String::~String((Windows::Internal::String *)&v15);
              }
              else
              {
                v8 = -2147024809;
              }
            }
          }
        }
        v12 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v5 = v8;
      }
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *))(*(_QWORD *)this + 248LL))(this);
    }
  }
  if ( *((_BYTE *)this + 128) )
    *((_BYTE *)this + 130) = 1;
  else
    SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
  return v5;
}
