/*
 * XREFs of ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x1802715F0
 * Callers:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802755E0 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x1800D5560 (FreeIDListArrayChild.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x180271768 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall InvokeVerbsFromWalkingItems(
        __int64 a1,
        HWND a2,
        int a3,
        const char *a4,
        __int64 a5,
        struct IUnknown *a6,
        int a7)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  BOOL v16[2]; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]

  Instance = CoCreateInstance(
               &CLSID_NamespaceWalker,
               0LL,
               3u,
               &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v19 = 0;
    v18 = a3;
    *(_QWORD *)v16 = &CVerbWalkCallback::`vftable';
    v17 = 1;
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 a7 | 0xC0u,
                 10LL,
                 v16);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, struct _ITEMIDLIST_ABSOLUTE ***))(**(_QWORD **)SecuritySet + 32LL))(
                   *(_QWORD *)SecuritySet,
                   &v15,
                   &v14);
      if ( Instance >= 0 )
      {
        if ( v15 )
        {
          Instance = InvokeVerbsOnItems(a2, a4, v14, v15, a6);
        }
        else
        {
          ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2306, 0LL, 0x10u);
          Instance = 1;
        }
        FreeIDListArrayChild((LPVOID *)v14, v15);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
