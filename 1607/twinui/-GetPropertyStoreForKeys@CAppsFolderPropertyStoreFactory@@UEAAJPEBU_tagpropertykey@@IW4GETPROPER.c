/*
 * XREFs of ?GetPropertyStoreForKeys@CAppsFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18006DDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180080C10 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

__int64 __fastcall CAppsFolderPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppsFolderPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  char v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *Local; // rcx
  unsigned int v13; // esi
  __int64 v14; // r11
  int v15; // ebx
  int v16; // edx
  __int64 v17; // r8
  PROPERTYKEY **v18; // rax
  PROPERTYKEY *v19; // rcx
  __int64 v20; // r10
  int v21; // eax
  int MergedPropertyStore; // eax
  unsigned int v23; // ebx
  int v25; // [rsp+20h] [rbp-A8h]
  LPVOID Context; // [rsp+30h] [rbp-98h] BYREF
  _RTL_RUN_ONCE *v27; // [rsp+38h] [rbp-90h] BYREF
  int v28; // [rsp+40h] [rbp-88h]
  int v29; // [rsp+50h] [rbp-78h] BYREF
  const char *v30; // [rsp+58h] [rbp-70h]
  __int64 v31; // [rsp+60h] [rbp-68h]
  char v32; // [rsp+68h] [rbp-60h]
  _QWORD v33[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v34; // [rsp+80h] [rbp-48h]
  DWORD CurrentThreadId; // [rsp+88h] [rbp-40h]
  int *v36; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  BOOL fPending; // [rsp+E0h] [rbp+18h] BYREF

  v8 = a4;
  v9 = a3;
  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v27 = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1807872F8;
    v28 = 0;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v27);
  }
  v30 = "AppsFolder_GetPropertyStoreForKeys";
  v33[1] = Context;
  v36 = &v29;
  v32 = 0;
  v29 = 0;
  v31 = 0LL;
  v33[0] = 0LL;
  v34 = 0LL;
  CurrentThreadId = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    LOBYTE(v10) = 1;
    Local = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                         v11,
                         v10);
  }
  else
  {
    Local = 0LL;
  }
  v33[0] = Local;
  if ( Local )
  {
    v34 = *Local;
    *Local = (__int64)v33;
    CurrentThreadId = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetPropertyStoreForKeys_Start);
  v13 = 0;
  if ( (_DWORD)v9 )
  {
    v14 = v9;
    do
    {
      v15 = 0;
      v16 = 0;
      v17 = 0LL;
      v18 = &off_1805F5490;
      while ( 1 )
      {
        v19 = *v18;
        if ( (*v18)->pid == a2->pid )
        {
          v20 = *(_QWORD *)&v19->fmtid.Data1 - *(_QWORD *)&a2->fmtid.Data1;
          if ( *(_QWORD *)&v19->fmtid.Data1 == *(_QWORD *)&a2->fmtid.Data1 )
            v20 = *(_QWORD *)v19->fmtid.Data4 - *(_QWORD *)a2->fmtid.Data4;
          if ( !v20 )
            break;
        }
        ++v16;
        ++v17;
        v18 += 2;
        if ( (unsigned __int64)v16 >= 0x23 )
          goto LABEL_21;
      }
      v15 = *((_DWORD *)&off_1805F5490 + 4 * v17 + 2);
LABEL_21:
      v13 |= v15;
      ++a2;
      --v14;
    }
    while ( v14 );
  }
  v21 = (int)a6;
  *a6 = 0LL;
  if ( (v8 & 2) != 0 )
  {
    v23 = -2147024891;
  }
  else if ( v13 )
  {
    v25 = v21;
    MergedPropertyStore = CAppsFolder::CreateMergedPropertyStore(*((_QWORD *)this + 2), *((_QWORD *)this + 3), v13, a5);
    v23 = MergedPropertyStore;
    if ( MergedPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x463,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)MergedPropertyStore,
        v25);
  }
  else
  {
    v23 = -2147023728;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetPropertyStoreForKeys_Stop, v13);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v29);
  return v23;
}
