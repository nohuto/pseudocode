/*
 * XREFs of _lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator() @ 0x18019CFFC
 * Callers:
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18019DDD4 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800E3188 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800E4A00 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::create_task__lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x18019CBD4 (Concurrency--create_task__lambda_48496eead70a3eb5395908cb55dea07d___.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18028EC64 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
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
  __int64 *v12; // [rsp+90h] [rbp+10h] BYREF
  __int64 v13; // [rsp+98h] [rbp+18h] BYREF

  v12 = &v13;
  v13 = **a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v13, &v12);
  v3 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    if ( (_BYTE)v12 )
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
