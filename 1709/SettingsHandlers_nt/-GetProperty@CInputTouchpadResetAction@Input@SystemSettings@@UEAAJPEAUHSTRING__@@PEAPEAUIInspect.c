/*
 * XREFs of ?GetProperty@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018B140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::GetProperty(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309D70, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 256), a3);
    if ( Boolean < 0 )
    {
      v8 = 738LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v6) )
  {
    Boolean = (*(__int64 (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
                this,
                a3);
    if ( Boolean < 0 )
    {
      v8 = 742LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
