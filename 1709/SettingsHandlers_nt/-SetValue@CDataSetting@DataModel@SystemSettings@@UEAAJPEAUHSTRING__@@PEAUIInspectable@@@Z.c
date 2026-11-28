/*
 * XREFs of ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180065C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18006747C (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180067AFC (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDataSetting::SetValue(
        SystemSettings::DataModel::CDataSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v5; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IInspectable *v12; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
    {
      if ( !a3 )
      {
        v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *))(*(_QWORD *)this + 248LL))(this);
        v7 = v5;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x7AC,
            (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v5);
          if ( *((_BYTE *)this + 160) )
            *((_BYTE *)this + 162) = 1;
          else
            SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
          return v7;
        }
        goto LABEL_21;
      }
      if ( *((_DWORD *)this + 48) )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 26);
        v13 = (RTL_SRWLOCK *)((char *)this + 208);
        if ( *((struct IInspectable **)this + 25) != a3 )
        {
          v12 = a3;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
          v12 = (struct IInspectable *)*((_QWORD *)this + 25);
          *((_QWORD *)this + 25) = a3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
        (*(void (__fastcall **)(SystemSettings::DataModel::CDataSetting *, SystemSettings::DataModel::CDataSetting *))(*(_QWORD *)this + 192LL))(
          this,
          this);
        if ( *((_BYTE *)this + 160) )
          *((_BYTE *)this + 162) = 1;
        else
          SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
        result = 0LL;
      }
      else
      {
        v9 = SystemSettings::DataModel::CDataSetting::_SetValue(this, a3);
        v10 = v9;
        if ( v9 >= 0 )
        {
LABEL_21:
          if ( *((_BYTE *)this + 160) )
            *((_BYTE *)this + 162) = 1;
          else
            SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x7BE,
          (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v9);
        if ( *((_BYTE *)this + 160) )
          *((_BYTE *)this + 162) = 1;
        else
          SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C4,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        (const char *)0x80070057LL);
      if ( *((_BYTE *)this + 160) )
        *((_BYTE *)this + 162) = 1;
      else
        SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7C9,
                           (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v6);
  }
  return result;
}
