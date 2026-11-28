/*
 * XREFs of ?get_Description@CFixPinHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180219E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFixPinHyperlink::get_Description(
        SystemSettings::DataModel::CFixPinHyperlink *this,
        HSTRING *a2)
{
  unsigned __int64 v2; // r8
  int String; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = *((unsigned int *)this + 58);
  if ( !(_DWORD)v2 )
    goto LABEL_9;
  v2 = (unsigned int)(v2 - 1);
  if ( (_DWORD)v2 )
  {
    if ( (_DWORD)v2 == 1 )
    {
      String = SystemSettings::DataModel::WindowsCreateString(
                 (SystemSettings::DataModel *)L"SystemSettings_Users_EnrollAadKey",
                 (unsigned __int16 *)a2,
                 (HSTRING *)v2);
      v4 = String;
      if ( String < 0 )
      {
        v5 = 3256LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)String);
        return v4;
      }
      return 0LL;
    }
LABEL_9:
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)&PreviousValue,
               (unsigned __int16 *)a2,
               (HSTRING *)v2);
    v4 = String;
    if ( String < 0 )
    {
      v5 = 3262LL;
      goto LABEL_8;
    }
    return 0LL;
  }
  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"SystemSettings_Users_EnablePinSignIn",
             (unsigned __int16 *)a2,
             (HSTRING *)v2);
  v4 = String;
  if ( String < 0 )
  {
    v5 = 3253LL;
    goto LABEL_8;
  }
  return 0LL;
}
