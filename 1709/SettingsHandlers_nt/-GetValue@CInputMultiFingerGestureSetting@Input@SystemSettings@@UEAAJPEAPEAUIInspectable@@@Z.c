/*
 * XREFs of ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018D680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18018D830 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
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
  unsigned int v12; // edx
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v17; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 304) )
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
  v7 = *((_QWORD *)this + 12);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v7 + 24),
         &v17) >= 0 )
  {
    v12 = v17;
  }
  else
  {
    v8 = *(_DWORD *)(v7 + 16);
    v9 = &unk_1803AEB40;
    v17 = 0;
    while ( *v9 != v8 )
    {
      v9 += 6;
      if ( v9 == (_DWORD *)&unk_1803AED80 )
      {
        String = -2147418113;
        v11 = 126LL;
        goto LABEL_9;
      }
    }
    v12 = v9[4];
    v17 = v12;
  }
  v13 = 0LL;
  v14 = (__int64)(*((_QWORD *)this + 32) - *((_QWORD *)this + 31)) >> 4;
  if ( !v14 )
    goto LABEL_16;
  v15 = 0LL;
  while ( *(_DWORD *)(*((_QWORD *)this + 31) + 16 * v15 + 8) != v12 )
  {
    v13 = (unsigned int)(v13 + 1);
    v15 = (unsigned int)v13;
    if ( (unsigned int)v13 >= v14 )
      goto LABEL_16;
  }
  if ( (unsigned int)v13 >= v14 )
  {
LABEL_16:
    String = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)0x80004005LL);
    return String;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(
             *(const WCHAR **)(*((_QWORD *)this + 34) + 24 * v13),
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
