/*
 * XREFs of ?Next@CAppsFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803E9F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180171AEC (-s_CreateItemID@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEA.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801A2EF0 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppsFolderEnumIDList::Next(
        CAppsFolderEnumIDList *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+D8h] [rbp+20h] BYREF

  CLauncherTelemetry::WatchCurrentThread((__int64)v16, (__int64)"AppsFolder_EnumNext");
  v8 = 0;
  v9 = 0LL;
  if ( !a4 && a2 > 1 )
    goto LABEL_16;
  if ( a2 )
  {
    do
    {
      if ( v8 )
        break;
      v18 = 0LL;
      v10 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))(*(_QWORD *)v10 + 24LL))(
              v10,
              1LL,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              &v18,
              0LL);
      v8 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7B,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v11);
      if ( !v8 )
      {
        v12 = *((_QWORD *)this + 4);
        v15 = 3LL;
        v13 = CItemIDFactory<APPITEM,1397772353>::s_CreateItemID(&v15, v18, (__int64 *)&a3[v9], *(_QWORD *)(v12 + 56));
        if ( v13 >= 0 )
          v9 = (unsigned int)(v9 + 1);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7E,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v13);
        v8 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    while ( (unsigned int)v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  if ( v8 >= 0 )
  {
LABEL_16:
    if ( (unsigned int)v9 < a2 )
      v8 = 1;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return (unsigned int)v8;
}
