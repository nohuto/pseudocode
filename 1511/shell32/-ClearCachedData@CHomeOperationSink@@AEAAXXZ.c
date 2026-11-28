/*
 * XREFs of ?ClearCachedData@CHomeOperationSink@@AEAAXXZ @ 0x180022804
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180022A90 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180023388 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCS.c)
 *     ??$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@AEBQEBGAEAPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800D9588 (--$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@-$CSimpleHashTable@PEBGPEAP6A_NPEA.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CHomeOperationSink::ClearCachedData(CHomeOperationSink *this)
{
  bool v1; // zf
  __int64 v2; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  char v12; // [rsp+20h] [rbp-28h] BYREF
  char *v13; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 11) == 0LL;
  v13 = &v12;
  v2 = 1LL;
  if ( !v1 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *((_DWORD *)this + 19) )
        break;
      v7 = *((_QWORD *)this + 11);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
        v2 = (unsigned int)CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                             &v13,
                             v7 + 8 + 24 * v6,
                             v7 + 16 + 24 * v6);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (_DWORD)v2 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 72,
    v2);
  v1 = *((_QWORD *)this + 16) == 0LL;
  v13 = &v12;
  v4 = 1LL;
  if ( !v1 )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *((_DWORD *)this + 29) )
        break;
      v9 = *((_QWORD *)this + 16);
      if ( *(_DWORD *)(v9 + 24 * v8) == 1 )
        v4 = (unsigned int)CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                             &v13,
                             v9 + 8 + 24 * v8,
                             v9 + 16 + 24 * v8);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (_DWORD)v4 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 112,
    v4);
  v5 = 1LL;
  v1 = *((_QWORD *)this + 19) == 0LL;
  v13 = &v12;
  if ( !v1 )
  {
    v10 = 0LL;
    do
    {
      if ( (unsigned int)v10 >= *((_DWORD *)this + 35) )
        break;
      v11 = *((_QWORD *)this + 19);
      if ( *(_DWORD *)(v11 + 24 * v10) == 1 )
        v5 = (unsigned int)CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                             &v13,
                             v11 + 8 + 24 * v10,
                             v11 + 16 + 24 * v10);
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (_DWORD)v5 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 136,
    v5);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 64LL))(*((_QWORD *)this + 6));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 64LL))(*((_QWORD *)this + 7));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 64LL))(*((_QWORD *)this + 12));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 64LL))(*((_QWORD *)this + 13));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 64LL))(*((_QWORD *)this + 20));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 64LL))(*((_QWORD *)this + 22));
}
