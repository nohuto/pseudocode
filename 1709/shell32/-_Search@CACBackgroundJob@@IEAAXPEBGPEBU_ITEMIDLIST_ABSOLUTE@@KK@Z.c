/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800D74A0
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800D73B4 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009BEFC (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800D7260 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800D7974 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800D7E90 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x180196D54 (-Release@CACString@@QEAAKXZ.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x180196D94 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18040E2BC (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18040E38C (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const ITEMIDLIST *a3,
        __int16 a4,
        unsigned int a5)
{
  int v6; // r12d
  const unsigned __int16 *v8; // rsi
  __int64 v10; // r14
  _BOOL8 v11; // rbx
  HDPA v12; // rdi
  WCHAR *v13; // r15
  __int64 v14; // rcx
  CACLIShellFolder *v15; // rcx
  __int64 (__fastcall *v16)(CACLIShellFolder *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rax
  int v17; // eax
  void *v18; // r9
  __int64 v19; // rdx
  char *v20; // r8
  WCHAR *v21; // rax
  WCHAR v22; // cx
  CACBackgroundJob *v23; // rcx
  unsigned int v24; // esi
  HANDLE ProcessHeap; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rdi
  int v28; // r14d
  unsigned __int64 v29; // rbx
  _WORD *v30; // rax
  _WORD *v31; // rcx
  unsigned __int64 v32; // r8
  __int16 v33; // dx
  struct _DPA *v34; // rcx
  DWORD v35; // eax
  CACBackgroundJob *v36; // rcx
  UINT v37; // ebx
  _DWORD *v38; // rax
  const WCHAR *v39; // rbx
  struct _DPA *v40; // rcx
  struct IUnknown *v41; // rcx
  CACBackgroundJob *v42; // rcx
  CACBackgroundJob *v43; // rcx
  PWSTR v44; // rax
  CACBackgroundJob *v45; // rcx
  HDPA v46; // rbx
  UINT v47; // eax
  unsigned int v48; // [rsp+30h] [rbp-D0h] BYREF
  int nChar; // [rsp+34h] [rbp-CCh]
  HDPA hdpa; // [rsp+38h] [rbp-C8h]
  const unsigned __int16 *v51; // [rsp+40h] [rbp-C0h]
  __int64 v52; // [rsp+48h] [rbp-B8h]
  __int64 v53; // [rsp+50h] [rbp-B0h]
  _BOOL8 v54; // [rsp+58h] [rbp-A8h]
  _BOOL8 v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v59; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD pcchPath[4]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( !a2 )
    return;
  v6 = 0;
  v51 = a2;
  v8 = a2;
  if ( *a2 != 1 || (v52 = 1LL, a2[1]) )
    v52 = 0LL;
  if ( (a4 & 8) == 0 || (v10 = 1LL, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v10 = 0LL;
  v56 = v10;
  if ( (a4 & 2) == 0 || (v53 = 1LL, (a4 & 1) != 0) )
    v53 = 0LL;
  v54 = (a4 & 0x80u) != 0;
  v11 = (a4 & 0x100) != 0;
  v55 = v11;
  if ( !*((_QWORD *)this + 1) )
    return;
  if ( a3 )
  {
    v41 = (struct IUnknown *)*((_QWORD *)this + 3);
    if ( v41 )
      IUnknown_SetIDList(v41, a3);
  }
  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1)) < 0 )
  {
    v46 = g_pfn_DPA_Create(1);
    if ( !v46 )
      return;
    v47 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v47 )
    {
      if ( PostMessageW(*(HWND *)this, v47, 0LL, (LPARAM)v46) )
        return;
    }
    v40 = v46;
LABEL_108:
    g_pfn_DPA_DestroyCallback(v40, CAutoComplete::_DPADestroyCallback, 0LL);
    return;
  }
  hdpa = g_pfn_DPA_Create(50);
  v12 = hdpa;
  if ( hdpa )
  {
    v48 = 0;
    CACBackgroundJob::_DoExpand(this, v8);
    nChar = lstrlenW(v8);
    v13 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
    if ( v13 )
    {
      if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) == 258 )
      {
        do
        {
          if ( (v48 & 1) != 0 || v6 )
            break;
          v14 = *((_QWORD *)this + 2);
          if ( v14 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(
                   v14,
                   v13,
                   2084LL,
                   &v58);
          }
          else
          {
            v15 = (CACLIShellFolder *)*((_QWORD *)this + 1);
            v16 = *(__int64 (__fastcall **)(CACLIShellFolder *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v15 + 24LL);
            if ( v16 == CACLIShellFolder::Next )
              v17 = CACLIShellFolder::Next(v15, 1u, (unsigned __int16 **)&pv, &v59);
            else
              v17 = v16(v15, 1u, (unsigned __int16 **)&pv, &v59);
            v6 = v17;
            if ( v17 )
              goto LABEL_50;
            v18 = pv;
            v19 = 2084LL;
            v20 = (char *)((_BYTE *)pv - (_BYTE *)v13);
            v21 = v13;
            v6 = 0;
            while ( v19 != -2147481562 )
            {
              v22 = *(WCHAR *)((char *)v21 + (_QWORD)v20);
              if ( !v22 )
                break;
              *v21++ = v22;
              if ( !--v19 )
              {
                --v21;
                v6 = -2147024774;
                break;
              }
            }
            *v21 = 0;
            if ( v6 < 0 )
              *v13 = 0;
            v58 = 0;
            CoTaskMemFree(v18);
          }
          if ( !v6 )
          {
            if ( v52
              || v11
              || !StrCmpNIW(v13, v8, nChar) && (!v10 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v13)) )
            {
              v24 = v58;
              if ( *(int *)v12 >= 1000 )
              {
                v48 |= 1u;
              }
              else
              {
                ProcessHeap = GetProcessHeap();
                v26 = HeapAlloc(ProcessHeap, 8u, 0x18uLL);
                v27 = v26;
                if ( v26 )
                {
                  v26[2] = 0LL;
                  v28 = lstrlenW(v13);
                  v27[2] = 0LL;
                  v29 = v28 + 1;
                  if ( is_mul_ok(v29, 2uLL) && (v30 = LocalAlloc(0x40u, 2 * v29), (v27[2] = v30) != 0LL) )
                  {
                    if ( v29 - 1 > 0x7FFFFFFE )
                    {
                      if ( v28 != -1 )
                        *v30 = 0;
                    }
                    else
                    {
                      v31 = v30;
                      v32 = 2147483646 - v29;
                      while ( v29 + v32 )
                      {
                        v33 = *(_WORD *)((char *)v31 + (char *)v13 - (char *)v30);
                        if ( !v33 )
                          break;
                        *v31++ = v33;
                        if ( !--v29 )
                          goto LABEL_97;
                      }
                      if ( v29 )
                        goto LABEL_44;
LABEL_97:
                      --v31;
LABEL_44:
                      *v31 = 0;
                    }
                    v34 = hdpa;
                    *((_DWORD *)v27 + 3) = v24;
                    *(_DWORD *)v27 = 1;
                    *((_DWORD *)v27 + 1) = v28;
                    *((_DWORD *)v27 + 2) = 0;
                    if ( DPA_InsertPtr(v34, 0x7FFFFFFF, v27) == -1 )
                    {
                      CACString::Release((CACString *)v27);
                      v48 |= 1u;
                    }
                    else if ( v24 )
                    {
                      v48 |= 2u;
                    }
                  }
                  else
                  {
                    CACString::Release((CACString *)v27);
                  }
                }
                v12 = hdpa;
              }
              v8 = v51;
              goto LABEL_50;
            }
            if ( v53 )
              goto LABEL_65;
            v39 = v13;
            if ( !StrCmpNW(v13, L"http://", 7) )
              v39 = v13 + 7;
            if ( !StrCmpNW(v13, L"https://", 8) || !StrCmpNW(v13, L"file:///", 8) )
              v39 += 8;
            if ( v39 == v13
              || StrCmpNIW(v39, v8, nChar)
              || v10 && (unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v39) )
            {
LABEL_64:
              if ( !StrCmpNW(v39, L"www.", 4) && !StrCmpNIW(v39 + 4, v8, nChar) )
                CACBackgroundJob::_AddToList(v23, v13, ((char *)v39 - (char *)v13 + 8) >> 1, v58, v12, &v48);
LABEL_65:
              if ( v54 )
              {
                if ( *v8 == 34 )
                {
                  CACBackgroundJob::_AddToList(v23, v13, 1, v58, v12, &v48);
                }
                else
                {
                  v44 = StrStrIW(v13, v8);
                  if ( v44 )
                  {
                    while ( 1 )
                    {
                      v45 = (CACBackgroundJob *)*(v44 - 1);
                      LOWORD(v45) = (_WORD)v45 - 32;
                      if ( ((unsigned __int16)v45 & 0xFFFD) == 0 )
                        break;
                      v44 = StrStrIW(v44 + 1, v8);
                      if ( !v44 )
                        goto LABEL_50;
                    }
                    CACBackgroundJob::_AddToList(v45, v13, 0, v58 + 1, v12, &v48);
                  }
                }
              }
              goto LABEL_50;
            }
            if ( StrCmpNICW(v13, L"file:///", 8) )
            {
              CACBackgroundJob::_AddToList(v42, v13, v39 - v13, v58, v12, &v48);
            }
            else
            {
              pcchPath[0] = 260;
              if ( PathCreateFromUrlW(v13, pszPath, pcchPath, 0) < 0 )
                goto LABEL_64;
              CACBackgroundJob::_AddToList(v43, pszPath, 0, v58, v12, &v48);
            }
          }
LABEL_50:
          v35 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
          v11 = v55;
          v10 = v56;
        }
        while ( v35 == 258 );
      }
      LocalFree(v13);
    }
    if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
    {
      g_pfn_DPA_DestroyCallback(v12, CAutoComplete::_DPADestroyCallback, 0LL);
      ResetEvent(*((HANDLE *)this + 4));
      return;
    }
    CACBackgroundJob::_MungeACList(v36, v12);
    v37 = RegisterWindowMessageA("AC_SearchComplete");
    if ( !v37 )
      goto LABEL_67;
    v38 = DirectUI::HAllocAndZero((DirectUI *)8);
    if ( v38 )
    {
      *v38 = v48;
      v38[1] = a5;
    }
    if ( !PostMessageW(*(HWND *)this, v37, (WPARAM)v38, (LPARAM)v12) )
    {
LABEL_67:
      v40 = v12;
      goto LABEL_108;
    }
  }
}
