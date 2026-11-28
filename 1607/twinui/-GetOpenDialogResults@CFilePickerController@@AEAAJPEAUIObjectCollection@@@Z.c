/*
 * XREFs of ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804966AC
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804A1E70 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetOpenDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v16; // [rsp+50h] [rbp+20h] BYREF
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  v14[1] = -2LL;
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 136))(
         *((_QWORD *)this + 136),
         &GUID_d57c7288_d4ad_4768_be02_9d969532d960,
         v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    v6 = v14[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 216LL))(v6, &v18);
    if ( v7 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v16);
      v5 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FA,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v8);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        goto LABEL_17;
      }
      v9 = 0;
      if ( v16 )
      {
        while ( 1 )
        {
          v17 = 0LL;
          v10 = v18;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, v9, &v17);
          v5 = v11;
          if ( v11 < 0 )
            break;
          v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v17);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 768LL;
            goto LABEL_14;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
          if ( ++v9 >= v16 )
            goto LABEL_15;
        }
        v12 = 767LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
        goto LABEL_16;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F2,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_15:
    v5 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2EE,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  return v5;
}
