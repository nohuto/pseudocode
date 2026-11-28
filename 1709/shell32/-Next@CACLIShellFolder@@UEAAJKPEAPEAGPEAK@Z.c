/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800D7E90
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800D74A0 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1800D7D20 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1802E19C4 (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 v6; // rcx
  HRESULT v7; // edi
  CControlPanelCategoryFolder *v8; // r15
  unsigned int v9; // ebx
  const ITEMIDLIST *v10; // r12
  int v11; // eax
  WCHAR *v12; // rcx
  __int64 v13; // rdx
  WCHAR v14; // ax
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rdx
  WCHAR *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  char *v21; // r9
  WCHAR v22; // dx
  bool v23; // zf
  __int64 v24; // rcx
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  signed __int32 v31; // [rsp+54h] [rbp-ACh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  STRRET pstr; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszBuf[264]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR psz[520]; // [rsp+380h] [rbp+280h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    if ( (*((_BYTE *)this + 628) & 0x40) != 0 && !CACLIShellFolder::_NextNamespaceExtension(this, psz, (unsigned int)a3) )
    {
LABEL_44:
      v7 = SHStrDupW(psz, a3);
      if ( !v7 )
      {
        if ( a4 )
          *a4 = 1;
      }
      return (unsigned int)v7;
    }
    if ( !*((_QWORD *)this + 7) )
    {
      CACLIShellFolder::_TryNextPath(this);
      if ( !*((_QWORD *)this + 7) )
        return 1;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = *((_QWORD *)this + 7);
        v32 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &pv, &v32);
        if ( !v7 )
          break;
LABEL_48:
        if ( (unsigned int)CACLIShellFolder::_TryNextPath(this) )
          return (unsigned int)v7;
      }
      v8 = (CControlPanelCategoryFolder *)*((_QWORD *)this + 8);
      pidl = (LPCITEMIDLIST)pv;
      v31 = 809500672;
      v9 = 49153;
      if ( (*(int (__fastcall **)(CControlPanelCategoryFolder *, __int64, LPCITEMIDLIST *, signed __int32 *))(*(_QWORD *)v8 + 72LL))(
             v8,
             1LL,
             &pidl,
             &v31) >= 0
        && !_bittest(&v31, 0x16u)
        && (v31 & 0x30000000) != 0
        && (*((_BYTE *)this + 628) & 0x40) != 0 )
      {
        v9 = 16385;
      }
      v10 = pidl;
      pszBuf[0] = 0;
      v7 = (*(__int64 (__fastcall **)(CControlPanelCategoryFolder *, LPCITEMIDLIST, _QWORD, STRRET *))(*(_QWORD *)v8 + 88LL))(
             v8,
             pidl,
             v9,
             &pstr);
      if ( v7 >= 0 )
        v7 = StrRetToBufW(&pstr, v10, pszBuf, 0x104u);
      if ( v7 >= 0 )
        goto LABEL_13;
      v7 = DisplayNameOfW(v8, (const struct _ITEMID_CHILD *)pidl, v9 & 0xFFFFBFFF, pszBuf, 0x104u);
      if ( v7 < 0 )
        v7 = DisplayNameOfW(v8, (const struct _ITEMID_CHILD *)pidl, 1LL, pszBuf, 0x104u);
      if ( v7 >= 0 )
      {
LABEL_13:
        psz[0] = 0;
        if ( *((_DWORD *)this + 22) )
        {
          if ( !*((_DWORD *)this + 156) )
          {
            v11 = lstrlenW((LPCWSTR)this + 46);
            if ( StrCmpNIW(pszBuf, (PCWSTR)this + 46, v11) || pszBuf[0] != 92 || pszBuf[1] != 92 )
            {
              v12 = psz;
              v13 = 520LL;
              v7 = 0;
              do
              {
                if ( v13 == -2147483126 )
                  break;
                v14 = *(WCHAR *)((char *)v12 + this - (CACLIShellFolder *)psz + 92);
                if ( !v14 )
                  break;
                *v12++ = v14;
                --v13;
              }
              while ( v13 );
              if ( !v13 )
              {
                --v12;
                v7 = -2147024774;
              }
              *v12 = 0;
            }
          }
        }
        if ( v7 >= 0 )
        {
          v15 = 520LL;
          v16 = psz;
          do
          {
            if ( !*v16 )
              break;
            ++v16;
            --v15;
          }
          while ( v15 );
          v7 = v15 == 0 ? 0x80070057 : 0;
          if ( v15 )
            v17 = 520 - v15;
          else
            v17 = 0LL;
          if ( v15 )
          {
            v18 = &psz[v17];
            v7 = 0;
            v19 = 520 - v17;
            if ( v17 == 520 )
              goto LABEL_63;
            v20 = 2147483646LL;
            v21 = (char *)((char *)pszBuf - (char *)v18);
            do
            {
              if ( !v20 )
                break;
              v22 = *(WCHAR *)((char *)v18 + (_QWORD)v21);
              if ( !v22 )
                break;
              *v18 = v22;
              --v20;
              ++v18;
              --v19;
            }
            while ( v19 );
            if ( !v19 )
            {
LABEL_63:
              --v18;
              v7 = -2147024774;
            }
            *v18 = 0;
          }
          if ( v7 >= 0 )
          {
            v23 = (*((_BYTE *)this + 628) & 0x30) == 0;
            v7 = 0;
            v29 = pv;
            if ( !v23 )
            {
              v24 = *((_QWORD *)this + 8);
              v30 = 1879048192;
              v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v24 + 72LL))(
                     v24,
                     1LL,
                     &v29,
                     &v30);
              if ( v7 >= 0 )
              {
                if ( (v30 & 0x50000000) != 0 )
                {
                  if ( (*((_BYTE *)this + 628) & 0x20) != 0 && (v30 & 0x20000000) == 0 )
                    v7 = -2147467259;
                }
                else
                {
                  v7 = -2147467259;
                }
              }
            }
          }
        }
      }
      CoTaskMemFree(pv);
      if ( v7 >= 0 )
      {
        if ( !v7 )
          goto LABEL_44;
        goto LABEL_48;
      }
    }
  }
  return 0LL;
}
