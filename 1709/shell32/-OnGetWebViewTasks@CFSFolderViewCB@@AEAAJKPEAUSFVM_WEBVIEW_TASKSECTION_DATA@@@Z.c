/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180191BA4
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1800712F0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x180071544 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1800DD050 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     EnumCommonTasks @ 0x180229840 (EnumCommonTasks.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18041BAC0 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

int __fastcall CFSFolderViewCB::OnGetWebViewTasks(
        CFSFolderViewCB *this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int result; // eax
  int v6; // r15d
  int v7; // ebx
  int v8; // edi
  int v9; // r14d
  __int128 v10; // xmm0
  GUID **v11; // rdx
  GUID *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // ebx
  _BYTE v16[16]; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  if ( !*((_DWORD *)this + 22) )
    CFSFolderViewCB::OnGetFolderType(this, a2, 0LL);
  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 96LL))(*((_QWORD *)this + 10), &v17);
  if ( result >= 0 )
  {
    if ( v17 )
    {
      return EnumCDBurnTasks(*((HWND *)this + 7), *((struct IUnknown **)this + 5), a3);
    }
    else
    {
      v6 = 0;
      v7 = -1;
      v8 = -2147024809;
      v9 = 0;
      v10 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 10) + 160LL))(
                         *((_QWORD *)this + 10),
                         v16);
      v11 = &off_180501570;
      do
      {
        v12 = *v11;
        v13 = *(_QWORD *)&(*v11)->Data1 - v10;
        if ( !v13 )
          v13 = *(_QWORD *)v12->Data4 - *((_QWORD *)&v10 + 1);
        if ( !v13 )
        {
          v6 = v9;
          v8 = 0;
          goto LABEL_18;
        }
        v14 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
        if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
          v14 = *(_QWORD *)v12->Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
        if ( !v14 )
          v7 = v9;
        ++v9;
        v11 += 2;
      }
      while ( v9 < 6 );
      if ( v7 != -1 )
      {
        v6 = v7;
        v8 = 1;
      }
LABEL_18:
      if ( v8 < 0 )
      {
        return v8;
      }
      else
      {
        v15 = LegacyEnumSpecialTasksByType(*((_DWORD *)&(&off_180501570)[2 * v6] + 2), (void **)a3);
        if ( v15 >= 0 )
        {
          v15 = EnumCommonTasks(*((struct IUnknown **)this + 5), (void **)a3 + 1);
          if ( v15 < 0 )
            SafeRelease<IShellFolder3>((__int64 *)a3);
        }
        *((_DWORD *)a3 + 4) = *((_DWORD *)&(&off_180501570)[2 * v6] + 3);
        return v15;
      }
    }
  }
  return result;
}
