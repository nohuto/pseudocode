/*
 * XREFs of ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18027286C
 * Callers:
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x180272994 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x180282028 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180364FB8 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180365F40 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036B600 (-OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036E130 (-UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036FCD0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1805890CC (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180272838 (--1RoVariant@@QEAA@XZ.c)
 */

RoVariant *__fastcall RoVariant::RoVariant(RoVariant *this, struct IInspectable *a2)
{
  struct IInspectable *v2; // rbx
  int v5; // ebp
  int v6; // eax
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]
  struct IInspectable *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v11);
    v5 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147467262 )
      {
        v2 = a2;
        v5 = 3;
      }
      else
      {
        ((void (__fastcall *)(struct IInspectable *))a2->lpVtbl->Release)(a2);
      }
    }
    else
    {
      v2 = v11;
      ((void (__fastcall *)(struct IInspectable *))a2->lpVtbl->Release)(a2);
      v5 = 7;
    }
  }
  else
  {
    v5 = 0;
  }
  v7 = *(_QWORD *)this;
  *(_QWORD *)this = v2;
  v9 = v7;
  LODWORD(v7) = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v5;
  v10 = v7;
  RoVariant::~RoVariant((RoVariant *)&v9);
  return this;
}
