/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x180503E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C0E0 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18050382C (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::get_SortColumns(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  _DWORD *v6; // r15
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  OLECHAR *v9; // r14
  int v10; // esi
  _DWORD *v11; // r13
  const unsigned __int16 *v12; // rdi
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v18);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 208LL))(v18, &v20);
      if ( v5 >= 0 )
      {
        hMem = 0LL;
        if ( is_mul_ok(v20, 0x18uLL) )
        {
          v5 = CTLocalAllocPolicy::Alloc((void *)v20, 64, 24LL * v20, &hMem);
          if ( v5 >= 0 )
          {
            v6 = hMem;
            v5 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v18 + 224LL))(
                   v18,
                   hMem,
                   (unsigned int)v20);
            if ( v5 >= 0 )
            {
              v8 = 260 * v20;
              LODWORD(hMem) = 260 * v20;
              v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, v8, &ppv);
              if ( v5 >= 0 )
              {
                v9 = (OLECHAR *)ppv;
                StringCchCopyW((char *)ppv, v8, (char *)L"prop:");
                v10 = 0;
                if ( v20 <= 0 )
                {
LABEL_21:
                  if ( v5 >= 0 )
                    v5 = SHSysAllocString(v9, a2);
                }
                else
                {
                  v11 = v6 + 5;
                  while ( v5 >= 0 )
                  {
                    v5 = PSGetPropertyDescription(
                           (const PROPERTYKEY *const)&v6[6 * v10],
                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &ppv);
                    if ( v5 >= 0 )
                    {
                      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                      if ( v5 >= 0 )
                      {
                        v12 = L"-%s;";
                        if ( *v11 != -1 )
                          v12 = L"%s;";
                        v13 = lstrlenW(v9);
                        v14 = (int)hMem - v13;
                        v15 = lstrlenW(v9);
                        v5 = StringCchPrintfW(&v9[v15], v14, v12, pv);
                        CoTaskMemFree(pv);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    ++v10;
                    v11 += 6;
                    if ( v10 >= v20 )
                      goto LABEL_21;
                  }
                }
                LocalFree(v9);
              }
            }
            LocalFree(v6);
          }
        }
        else
        {
          v5 = -2147024362;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)v5;
}
