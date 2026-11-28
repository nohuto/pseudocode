/*
 * XREFs of sub_1803CAA5C @ 0x1803CAA5C
 * Callers:
 *     sub_1803CB800 @ 0x1803CB800 (sub_1803CB800.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803C8670 @ 0x1803C8670 (sub_1803C8670.c)
 *     sub_1803C87F0 @ 0x1803C87F0 (sub_1803C87F0.c)
 *     sub_1803C8E3C @ 0x1803C8E3C (sub_1803C8E3C.c)
 *     sub_1803C9DD0 @ 0x1803C9DD0 (sub_1803C9DD0.c)
 *     sub_1803CA318 @ 0x1803CA318 (sub_1803CA318.c)
 */

__int64 __fastcall sub_1803CAA5C(__int64 a1)
{
  signed __int32 v2; // esi
  void *v3; // rdi
  IShellItem *v4; // rdi
  HMENU PopupMenu; // rax
  UINT_PTR i; // r15
  __int64 v7; // rbx
  HMENU v8; // rax
  __int64 v9; // r8
  const WCHAR *v10; // rdi
  signed __int32 v11; // eax
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  void *ppv; // [rsp+40h] [rbp-C8h] BYREF
  IShellItem *psiParent; // [rsp+48h] [rbp-C0h] BYREF
  void *v16; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  IShellItem *v18; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *Source; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  __int64 v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h] BYREF
  const WCHAR *v27; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v28[3]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD v29[8]; // [rsp+C8h] [rbp-40h] BYREF
  _SHFILEOPSTRUCTW FileOp; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t Destination[264]; // [rsp+128h] [rbp+20h] BYREF
  wchar_t Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  *(_BYTE *)(a1 + 313) = 1;
  if ( (unsigned int)SHCORE_190(&unk_1806A6E10) )
  {
    *(_BYTE *)(a1 + 313) = 1;
  }
  else if ( sub_180113F18(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              (const WCHAR *)L"DontUsePowerShellOnWinX",
              &v19) >= 0 )
  {
    *(_BYTE *)(a1 + 313) = (_DWORD)v19 != 0;
  }
  psiParent = 0LL;
  sub_180008184((__int64 *)&psiParent);
  v2 = SHGetKnownFolderItem(&rfid, KF_FLAG_DEFAULT, 0LL, &stru_1805F5EB8, (void **)&psiParent);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v2 = SHCreateItemFromRelativeName(psiParent, L"Microsoft\\Windows\\WinX", 0LL, &stru_1805F5EB8, &ppv);
    if ( v2 == -2147024894 )
    {
      v18 = 0LL;
      sub_180008184((__int64 *)&v18);
      v2 = SHGetKnownFolderItem(&stru_1806A98A0, KF_FLAG_DEFAULT, 0LL, &stru_1805F5EB8, (void **)&v18);
      if ( v2 >= 0 )
      {
        v16 = 0LL;
        sub_180008184((__int64 *)&v16);
        v2 = SHCreateItemFromRelativeName(
               v18,
               L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
               0LL,
               &stru_1805F5EB8,
               &v16);
        if ( v2 >= 0 )
        {
          v3 = v16;
          Source = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          sub_1800C57DC((__int64)&Source);
          v21 = -1LL;
          v22 = -1LL;
          v2 = (*(__int64 (__fastcall **)(void *, __int64, wchar_t **))(*(_QWORD *)v3 + 40LL))(
                 v3,
                 2147844096LL,
                 &Source);
          if ( v2 >= 0 )
          {
            memset(Destination, 0, 520);
            if ( wcscpy_s(Destination, 0x104uLL, Source) )
            {
              v2 = -2147467259;
            }
            else
            {
              v4 = psiParent;
              v23 = 0LL;
              v24 = 0LL;
              v25 = 0LL;
              sub_1800C57DC((__int64)&v23);
              v24 = -1LL;
              v25 = -1LL;
              v2 = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))v4->lpVtbl->GetDisplayName)(
                     v4,
                     2147844096LL,
                     &v23);
              if ( v2 >= 0 )
              {
                memset(Buffer, 0, 520);
                if ( swprintf_s(Buffer, 0x104uLL, L"%s\\%s", v23, L"Microsoft\\Windows\\WinX") <= 0
                  || (memset(&FileOp, 0, sizeof(FileOp)),
                      FileOp.wFunc = 2,
                      FileOp.pFrom = (PCZZWSTR)Destination,
                      FileOp.pTo = (PCZZWSTR)Buffer,
                      FileOp.fFlags = 2564,
                      SHFileOperationW(&FileOp)) )
                {
                  v2 = -2147467259;
                }
                else
                {
                  sub_180008184((__int64 *)&ppv);
                  v2 = SHCreateItemFromRelativeName(psiParent, L"Microsoft\\Windows\\WinX", 0LL, &stru_1805F5EB8, &ppv);
                }
              }
              sub_1800C57DC((__int64)&v23);
            }
          }
          sub_1800C57DC((__int64)&Source);
        }
        sub_180008184((__int64 *)&v16);
      }
      sub_180008184((__int64 *)&v18);
    }
    if ( v2 >= 0 )
    {
      sub_1803C8670((__int64)v29, (__int64)ppv, 32);
      v2 = v29[0];
      if ( v29[0] >= 0 )
      {
        v17 = 0LL;
        while ( 1 )
        {
          sub_180008184(&v17);
          if ( !sub_1803C8E3C((__int64)v29, &v17) )
            break;
          if ( *(_QWORD *)(a1 + 152) )
            sub_1803CA318(a1);
          v2 = sub_1803C9DD0(a1, v17);
          if ( v2 < 0 )
            break;
          if ( *(_BYTE *)(a1 + 290) )
          {
            v2 = -2147467260;
            break;
          }
          v2 = 0;
        }
        sub_180008184(&v17);
      }
      sub_1803C87F0((__int64)v29);
    }
    sub_180008184((__int64 *)&ppv);
    if ( v2 >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      *(_QWORD *)(a1 + 296) = PopupMenu;
      if ( PopupMenu )
      {
        v2 = 0;
      }
      else
      {
        v2 = sub_1800B1F90();
        if ( v2 < 0 )
          goto LABEL_49;
      }
      for ( i = *(_QWORD *)(a1 + 152); i; --i )
      {
        v26 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * i - 8);
        v7 = v26;
        sub_180007414(&v26);
        AppendMenuW(*(HMENU *)(a1 + 296), *(_BYTE *)(v7 + 8) != 0 ? 0x800 : 0, i, *(LPCWSTR *)(v7 + 16));
        if ( i == 2 )
        {
          v8 = CreatePopupMenu();
          *(_QWORD *)(a1 + 304) = v8;
          v2 = v8 ? 0 : sub_1800B1F90();
          if ( v2 >= 0 )
          {
            memset(v28, 0, sizeof(v28));
            v10 = 0LL;
            v2 = -2147467259;
            if ( sub_1800C6650((HMODULE)&_ImageBase, 0x2AB2u, v9, &v27, &v13) )
            {
              v11 = sub_1800C58B0((__int64)v28, (__int64)v27, (unsigned __int16)v13);
              v10 = (const WCHAR *)v28[0];
              v2 = v11;
            }
            if ( v2 >= 0 )
              AppendMenuW(*(HMENU *)(a1 + 296), 0x10u, *(unsigned int *)(a1 + 304), v10);
            sub_1800C57DC((__int64)v28);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
LABEL_49:
  sub_180008184((__int64 *)&psiParent);
  return (unsigned int)v2;
}
