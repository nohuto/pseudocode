/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x1805370B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800AA50C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18053696C (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::get_SortColumns(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // esi
  char *v6; // r12
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  OLECHAR *v9; // r15
  int v10; // r14d
  const unsigned __int16 *v11; // rdi
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-40h] BYREF
  int v16; // [rsp+28h] [rbp-38h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  int v20; // [rsp+48h] [rbp-18h] BYREF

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
            v6 = (char *)hMem;
            v5 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v18 + 224LL))(
                   v18,
                   hMem,
                   (unsigned int)v20);
            if ( v5 >= 0 )
            {
              v8 = 260 * v20;
              v16 = 260 * v20;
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
                  hMem = v6 + 20;
                  while ( v5 >= 0 )
                  {
                    v5 = PSGetPropertyDescription(
                           (const PROPERTYKEY *const)&v6[24 * v10],
                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &ppv);
                    if ( v5 >= 0 )
                    {
                      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                      if ( v5 >= 0 )
                      {
                        v11 = L"-%s;";
                        if ( *(_DWORD *)hMem != -1 )
                          v11 = L"%s;";
                        v12 = lstrlenW(v9);
                        v13 = v16 - v12;
                        v14 = lstrlenW(v9);
                        v5 = StringCchPrintfW(&v9[v14], v13, v11, pv);
                        CoTaskMemFree(pv);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    hMem = (char *)hMem + 24;
                    if ( ++v10 >= v20 )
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
