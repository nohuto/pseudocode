/*
 * XREFs of ??1CHomeOperationSink@@UEAA@XZ @ 0x180022508
 * Callers:
 *     ??_GCHomeOperationSink@@UEAAPEAXI@Z @ 0x1800224C0 (--_GCHomeOperationSink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180023388 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCS.c)
 *     ??$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@AEBQEBGAEAPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800D9588 (--$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@-$CSimpleHashTable@PEBGPEAP6A_NPEA.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CHomeOperationSink::~CHomeOperationSink(CHomeOperationSink *this)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // [rsp+20h] [rbp-38h] BYREF
  char v16; // [rsp+21h] [rbp-37h] BYREF
  char v17; // [rsp+22h] [rbp-36h] BYREF
  char *v18; // [rsp+28h] [rbp-30h] BYREF
  char *v19; // [rsp+30h] [rbp-28h] BYREF
  char *v20; // [rsp+38h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 20);
  v2 = *((_QWORD *)this + 19) == 0LL;
  v18 = &v17;
  v3 = 1LL;
  if ( !v2 )
  {
    v10 = 0LL;
    do
    {
      if ( (unsigned int)v10 >= *((_DWORD *)this + 35) )
        break;
      v11 = *((_QWORD *)this + 19);
      if ( *(_DWORD *)(v11 + 24 * v10) == 1 )
        v3 = (unsigned int)CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                             &v18,
                             v11 + 8 + 24 * v10,
                             v11 + 16 + 24 * v10);
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (_DWORD)v3 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 136,
    v3);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 136,
    v4);
  v2 = *((_QWORD *)this + 16) == 0LL;
  v19 = &v16;
  v5 = 1LL;
  if ( !v2 )
  {
    v12 = 0LL;
    do
    {
      if ( (unsigned int)v12 >= *((_DWORD *)this + 29) )
        break;
      v13 = *((_QWORD *)this + 16);
      if ( *(_DWORD *)(v13 + 24 * v12) == 1 )
        v5 = (unsigned int)CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                             &v19,
                             v13 + 8 + 24 * v12,
                             v13 + 16 + 24 * v12);
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (_DWORD)v5 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 112,
    v5);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 112,
    v6);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 12);
  v2 = *((_QWORD *)this + 11) == 0LL;
  v20 = &v15;
  v7 = 1LL;
  if ( !v2 )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *((_DWORD *)this + 19) )
        break;
      v14 = *((_QWORD *)this + 11);
      if ( *(_DWORD *)(v14 + 24 * v9) == 1 )
        v7 = (unsigned int)CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                             &v20,
                             v14 + 8 + 24 * v9,
                             v14 + 16 + 24 * v9);
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (_DWORD)v7 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 72,
    v7);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 72,
    v8);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 4);
}
