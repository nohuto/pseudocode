/*
 * XREFs of ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B7780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801B7970 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::GetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // edi
  __int64 v7; // rdi
  int v8; // ecx
  _DWORD *v9; // rax
  unsigned int String; // ebx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // r9d
  unsigned __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v18; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 288) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this);
    v5 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return v5;
    }
  }
  v7 = *((_QWORD *)this + 10);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v7 + 24),
         &v18) >= 0 )
  {
    v12 = v18;
  }
  else
  {
    v8 = *(_DWORD *)(v7 + 16);
    v9 = &unk_1803FBA80;
    v18 = 0;
    while ( *v9 != v8 )
    {
      v9 += 6;
      if ( v9 == (_DWORD *)&unk_1803FBCC0 )
      {
        String = -2147418113;
        v11 = 126LL;
        goto LABEL_9;
      }
    }
    v12 = v9[4];
    v18 = v12;
  }
  v13 = 0;
  v14 = (__int64)(*((_QWORD *)this + 30) - *((_QWORD *)this + 29)) >> 4;
  if ( v14 )
  {
    v15 = *((_QWORD *)this + 29);
    v16 = 0LL;
    while ( *(_DWORD *)(v15 + 16 * v16 + 8) != v12 )
    {
      v16 = ++v13;
      if ( v13 >= (unsigned __int64)((*((_QWORD *)this + 30) - v15) >> 4) )
        goto LABEL_19;
    }
    v14 = v13;
  }
LABEL_19:
  if ( v14 >= (__int64)(*((_QWORD *)this + 30) - *((_QWORD *)this + 29)) >> 4 )
  {
    String = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)0x80004005LL);
    return String;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(
             *(const WCHAR **)(*((_QWORD *)this + 32) + 24 * v14),
             a2);
  if ( (String & 0x80000000) != 0 )
  {
    v11 = 140LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)String);
    return String;
  }
  return 0LL;
}
