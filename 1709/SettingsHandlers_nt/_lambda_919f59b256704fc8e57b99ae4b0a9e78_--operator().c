/*
 * XREFs of _lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator() @ 0x180172DFC
 * Callers:
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180173A2C (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800C963C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800CA16C (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::create_task__lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x180172AA4 (Concurrency--create_task__lambda_48496eead70a3eb5395908cb55dea07d___.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18023E54C (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator()(__int64 **a1)
{
  int IsAppxTheme; // eax
  unsigned int v3; // ebx
  __int64 *v5; // rax
  __int64 *v6; // rdx
  __int128 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-38h]
  _BYTE v10[48]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  char v12; // [rsp+90h] [rbp+10h] BYREF
  __int64 v13; // [rsp+98h] [rbp+18h] BYREF

  v13 = **a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v13, &v12);
  v3 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    if ( v12 )
    {
      v5 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v10);
      v6 = *a1;
      *(_QWORD *)&v7 = a1[1];
      *((_QWORD *)&v7 + 1) = v6;
      Concurrency::create_task__lambda_48496eead70a3eb5395908cb55dea07d___(&v8, &v7, v5);
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      Concurrency::task_options::~task_options((Concurrency::task_options *)v10);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)IsAppxTheme);
    return v3;
  }
}
