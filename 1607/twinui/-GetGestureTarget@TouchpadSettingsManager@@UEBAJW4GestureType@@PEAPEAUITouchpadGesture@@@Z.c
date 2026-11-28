/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UEBAJW4GestureType@@PEAPEAUITouchpadGesture@@@Z @ 0x18053DD80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SIDFromSettingValue@TouchpadSettingsManager@@AEBA?AU_GUID@@K@Z @ 0x18053DEEC (-SIDFromSettingValue@TouchpadSettingsManager@@AEBA-AU_GUID@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureTarget(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v5; // r8d
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15[2]; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v16; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v15[1] = -2LL;
  *a3 = 0LL;
  v15[0] = 0LL;
  v5 = 0;
  v14 = 0;
  if ( !a2 )
  {
LABEL_9:
    TouchpadSettingsManager::SIDFromSettingValue((TouchpadSettingsManager *)a1, &v16, v5);
    v10 = *(_QWORD *)&v16.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v16.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v10 = *(_QWORD *)v16.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      v7 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
             v11,
             &v16,
             &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603,
             v15);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 74LL;
        goto LABEL_14;
      }
      v12 = v15[0];
      if ( v15[0] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15[0] + 8LL))(v15[0]);
        v12 = v15[0];
      }
      *a3 = v12;
    }
    v8 = 0;
    goto LABEL_19;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 24) + 40LL))(
           *(_QWORD *)(a1 + 24),
           11LL,
           &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 55LL;
      goto LABEL_14;
    }
LABEL_8:
    v5 = v14;
    goto LABEL_9;
  }
  if ( v6 != 1 )
    goto LABEL_9;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 24) + 40LL))(
         *(_QWORD *)(a1 + 24),
         12LL,
         &v14);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_8;
  v9 = 59LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return v8;
}
