/*
 * XREFs of ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18006C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___ @ 0x18005AB6C (wil--ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18006DD80 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18006E3BC (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDataSetting::SetValue(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v5; // r8
  SystemSettings::DataModel *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  SystemSettings::DataModel::CSettingBase *v11; // [rsp+28h] [rbp-18h] BYREF
  char v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IInspectable *Ptr; // [rsp+50h] [rbp+10h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+28h] BYREF

  Ptr = (struct IInspectable *)this;
  wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___((__int64)&v11, &Ptr);
  if ( SystemSettings::DataModel::IsHstringEqual(v6, L"Value", v5) )
  {
    if ( a3 )
    {
      if ( LODWORD(this[22].Ptr) )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 24, &v15);
        if ( this[23].Ptr != a3 )
        {
          Ptr = a3;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&Ptr);
          Ptr = (struct IInspectable *)this[23].Ptr;
          this[23].Ptr = a3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
        (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 24))(this, this);
      }
      else
      {
        v7 = SystemSettings::DataModel::CDataSetting::_SetValue((SystemSettings::DataModel::CDataSetting *)this, a3);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 1907LL;
          goto LABEL_11;
        }
      }
    }
    else
    {
      v7 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 31))(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 1889LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v9,
          (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v7);
        goto LABEL_14;
      }
    }
    v8 = 0;
  }
  else
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x779,
      (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
      (const char *)0x80070057LL);
  }
LABEL_14:
  if ( v12 )
  {
    v12 = 0;
    if ( *((_BYTE *)v11 + 144) )
      *((_BYTE *)v11 + 146) = 1;
    else
      SystemSettings::DataModel::CSettingBase::_NotifySyncService(v11);
  }
  return v8;
}
