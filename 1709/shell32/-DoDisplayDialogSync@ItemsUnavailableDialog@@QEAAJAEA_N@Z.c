/*
 * XREFs of ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1802BE5DC
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800AC630 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180103F18 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180103F78 (_Init_thread_header.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A818C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801A835C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x1802BEA90 (-GetDialogParams@ItemsUnavailableDialog@@AEAA-AUDialogParams@1@XZ.c)
 *     TaskDialogIndirect @ 0x1804B6134 (TaskDialogIndirect.c)
 */

__int64 __fastcall ItemsUnavailableDialog::DoDisplayDialogSync(HWND *this, bool *a2)
{
  __int64 v4; // r8
  unsigned int v5; // edi
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // esi
  __int64 v13; // r8
  TASKDIALOG_FLAGS v14; // ebx
  _QWORD *ThreadLocalStoragePointer; // rax
  bool v16; // si
  __int64 v17; // rax
  const TASKDIALOG_BUTTON *v18; // rax
  HRESULT v19; // eax
  unsigned __int16 v21; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v22[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-C4h]
  unsigned int v24; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v25; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v26; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+60h] [rbp-A0h] BYREF
  int pnButton; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v30[3]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v31[3]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  ItemsUnavailableDialog::GetDialogParams(this, v22);
  v5 = 0;
  memset(v31, 0, sizeof(v31));
  memset(v30, 0, sizeof(v30));
  if ( !v22[2] )
  {
    v7 = -2147467259;
    if ( v22[1] )
    {
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v23, v4, (const unsigned __int16 **)v27, &v21) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v31,
               (__int64)v27[0],
               v21);
        if ( v7 >= 0 )
        {
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                  (__int64)v30,
                  g_hinst,
                  v24,
                  this[4]);
          v7 = v11;
          if ( v11 < 0 )
          {
            v8 = (unsigned int)v11;
            v9 = 634LL;
            goto LABEL_13;
          }
          goto LABEL_18;
        }
      }
      v9 = 633LL;
    }
    else
    {
      v12 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v23, v4, (const unsigned __int16 **)v27, &v21)
        || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v31,
                    (__int64)v27[0],
                    v21),
            v12 < 0) )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x27E,
          (__int64)"shell\\shell32\\itemhelp.cpp",
          (const char *)(unsigned int)v12);
        v7 = v12;
        goto LABEL_37;
      }
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v24, v13, (const unsigned __int16 **)v27, &v21) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v30,
               (__int64)v27[0],
               v21);
        if ( v7 >= 0 )
          goto LABEL_18;
      }
      v9 = 639LL;
    }
    v8 = (unsigned int)v7;
    goto LABEL_13;
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v31,
         g_hinst,
         v23,
         this[3]);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 627LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)v8);
LABEL_37:
    v5 = v7;
    goto LABEL_38;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
          (__int64)v30,
          g_hinst,
          v24,
          this[3]);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 628LL;
    goto LABEL_13;
  }
LABEL_18:
  v14 = 16781312;
  if ( v22[0] )
    v14 = 16781328;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hwndParent = this[1];
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pszWindowTitle = (PCWSTR)v31[0];
  pTaskConfig.pszContent = (PCWSTR)v30[0];
  pTaskConfig.cbSize = 160;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v16 = 1;
  pTaskConfig.dwFlags = v14;
  pTaskConfig.hMainIcon = (HICON)(unsigned __int16)-(v22[0] != 0);
  v17 = ThreadLocalStoragePointer[tls_index];
  pTaskConfig.nDefaultButton = 1;
  pnButton = 1;
  if ( v22[0] )
  {
    if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(v17 + 4) )
    {
      Init_thread_header(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_1805EF95C = v25;
        qword_1805EF968 = v26;
        dword_1805EF964 = 2;
        Init_thread_footer(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 2;
    v18 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`59'::buttons;
    pnButton = 2;
  }
  else
  {
    if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(v17 + 4) )
    {
      Init_thread_header(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_1805EF974 = v25;
        Init_thread_footer(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 1;
    v18 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`61'::buttons;
  }
  pTaskConfig.pButtons = v18;
  v19 = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
  v7 = v19;
  if ( v19 < 0 )
  {
    v8 = (unsigned int)v19;
    v9 = 682LL;
    goto LABEL_13;
  }
  if ( !v22[0] || pnButton != 1 )
    v16 = 0;
  *a2 = v16;
LABEL_38:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  return v5;
}
