/*
 * XREFs of ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B04D0
 * Callers:
 *     ?s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B8F20 (-s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x1801AF2EC (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x1801B1E28 (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B6F8C (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_DoneDlgProc(IPropertyBag **this, HWND a2, int a3, __int16 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int v8; // r8d
  int v9; // r8d
  HWND v10; // rax
  HWND v11; // rax
  int v12; // edx
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HRESULT v18; // eax
  BOOL v19; // ecx
  HWND v20; // rax
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rax
  HWND Parent; // rax
  HWND DlgItem; // rax
  HRESULT v26; // eax
  BOOL v27; // ecx
  BOOL v29; // [rsp+20h] [rbp-478h] BYREF
  struct _CMINVOKECOMMANDINFO v30; // [rsp+28h] [rbp-470h] BYREF
  WCHAR value[520]; // [rsp+60h] [rbp-438h] BYREF

  v5 = 0;
  v8 = a3 - 78;
  if ( !v8 )
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF30:
        v26 = PSPropertyBag_ReadBOOL(this[86], L"Erase", &v29);
        v27 = v29;
        if ( v26 < 0 )
          v27 = 0;
        if ( !v27
          && ((int)CCDBurn::_GetBurnHR((CCDBurn *)this) >= 0
           || *(_DWORD *)(a5 + 16) == -208 && IsDlgButtonChecked(a2, 14679) == 1) )
        {
          memset_0(&v30, 0, sizeof(v30));
          v30.fMask = 1024;
          LOBYTE(v5) = (int)CCDBurn::_GetBurnHR((CCDBurn *)this) < 0;
          CCDBurn::_CleanUp((CCDBurn *)this, &v30, v5);
        }
        break;
      case 0xFFFFFF31:
        Parent = GetParent(a2);
        DlgItem = GetDlgItem(Parent, 2);
        EnableWindow(DlgItem, 1);
        CCDBurn::_SetNextPage((CCDBurn *)this, a2, 0);
        break;
      case 0xFFFFFF38:
        v14 = GetParent(a2);
        v15 = GetDlgItem(v14, 2);
        EnableWindow(v15, 0);
        v16 = GetDlgItem(a2, 14673);
        SendMessageW(v16, 0xF1u, 0LL, 0LL);
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
        v17 = GetDlgItem(a2, 14677);
        ShowWindow(v17, 1);
        if ( PSPropertyBag_ReadStr(this[86], L"StatusText", value, 514) >= 0 )
          SetDlgItemTextW(a2, 14680, value);
        if ( (int)CCDBurn::_GetBurnHR((CCDBurn *)this) < 0 )
        {
          v21 = GetDlgItem(a2, 14673);
          SendMessageW(v21, 0xF1u, 0LL, 0LL);
          v22 = GetDlgItem(a2, 14679);
          SendMessageW(v22, 0xF1u, 0LL, 0LL);
          v23 = GetDlgItem(a2, 14682);
          SendMessageW(v23, 0xF1u, 1uLL, 0LL);
        }
        else
        {
          v18 = PSPropertyBag_ReadBOOL(this[86], L"Auto Close Wizard", &v29);
          v19 = v29;
          if ( v18 < 0 )
            v19 = 0;
          if ( v19 )
          {
            v20 = GetParent(a2);
            PostMessageW(v20, 0x471u, 2uLL, 0LL);
          }
        }
        break;
      default:
        return v5;
    }
    return 1;
  }
  v9 = v8 - 194;
  if ( !v9 )
    return 1;
  if ( v9 == 1 && (a4 == 14673 || a4 == 14679 || a4 == 14682) )
  {
    if ( IsDlgButtonChecked(a2, 14673) == 1 )
    {
      v10 = GetParent(a2);
      PostMessageW(v10, 0x470u, 0LL, 2LL);
      v11 = GetDlgItem(a2, 14677);
      v12 = 0;
    }
    else
    {
      v13 = GetParent(a2);
      PostMessageW(v13, 0x470u, 0LL, 4LL);
      v11 = GetDlgItem(a2, 14677);
      v12 = 1;
    }
    ShowWindow(v11, v12);
  }
  return v5;
}
