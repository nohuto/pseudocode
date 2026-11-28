/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18000D480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18000D384 (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180225C70 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1802267E4 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, LPCWCH *a3)
{
  unsigned int v3; // ebx
  int IconPath; // esi
  COpenCommand *v7; // rcx
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  unsigned __int16 *v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r10
  unsigned __int16 v14; // r11
  unsigned __int64 v15; // r14
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v17 = 0LL;
  if ( (int)COpenCommand::_GetLinkTargetFromFirstItem(this, a2, &v17) < 0 )
    goto LABEL_2;
  lpString1 = 0LL;
  CoTaskMemFree(0LL);
  IconPath = _GetIconPath(v17, (unsigned __int16 **)&lpString1);
  if ( IconPath >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 )
    {
      IconPath = -2147467263;
    }
    else if ( PathIsNetworkPathW(lpString1) )
    {
      IconPath = -2147467263;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
           || COpenCommand::_IsAutoRunApplicationIcon(v7, v17, lpString1) )
    {
      *a3 = 0LL;
      if ( is_mul_ok(0x11uLL, 2uLL) )
      {
        v8 = (unsigned __int16 *)CoTaskMemAlloc(0x22uLL);
        *a3 = v8;
        if ( v8 )
        {
          IconPath = 0;
          v9 = 17LL;
          v10 = v8;
          v11 = 0;
          v12 = 0LL;
          while ( 1 )
          {
            v13 = v9 - 1;
            if ( v9 == 1 )
              break;
            v14 = *(unsigned __int16 *)((char *)v10 + (char *)L"imageres.dll,-15" - (char *)v8);
            if ( !v14 )
              break;
            *v10 = v14;
            ++v12;
            ++v10;
            --v9;
            if ( !v13 )
              goto LABEL_21;
          }
          if ( v9 )
            goto LABEL_22;
LABEL_21:
          --v10;
          v11 = -2147024774;
          --v12;
LABEL_22:
          v15 = 17 - v12;
          *v10 = 0;
          if ( v11 >= 0 && v15 > 1 && 2 * v15 > 2 )
            memset_0(&v8[v12 + 1], 0, 2 * v15 - 2);
        }
        else
        {
          IconPath = -2147024882;
        }
      }
      else
      {
        IconPath = -2147024362;
      }
    }
    else
    {
      *a3 = lpString1;
      lpString1 = 0LL;
    }
  }
  CoTaskMemFree((LPVOID)lpString1);
  if ( IconPath < 0 )
LABEL_2:
    v3 = -2147467263;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
  return v3;
}
