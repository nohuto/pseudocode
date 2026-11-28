/*
 * XREFs of ?OnGetToolTip@CScopeDialog@@UEAAJPEAUIShellItem@@PEAGH@Z @ 0x1803A9B40
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18003D6D4 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CScopeDialog::OnGetToolTip(CScopeDialog *this, struct IShellItem *a2, char *a3, int a4)
{
  __int64 v5; // r15
  int v8; // ebx
  unsigned int v9; // edi
  HLOCAL hMem; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF
  int v13; // [rsp+30h] [rbp-48h] BYREF

  v5 = a4;
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 7) + 112LL))(
         *((_QWORD *)this + 7),
         a2,
         &v13);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0;
  if ( v13 == 1 )
    goto LABEL_11;
  if ( v13 == 2 )
  {
    v9 = 32852;
    goto LABEL_12;
  }
  if ( v13 != 3 )
  {
    if ( v13 != 4 )
    {
      v9 = 32855;
      goto LABEL_12;
    }
LABEL_11:
    v9 = 32854;
    goto LABEL_12;
  }
  if ( (*((_BYTE *)this + 80) & 4) != 0 )
    v8 = -2147467263;
  else
    v9 = 32853;
LABEL_12:
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
    if ( v8 >= 0 )
    {
      v8 = SHFormatResMessageArgAlloc((__int64)g_hinst, v9, (__int64)&hMem, pv);
      if ( v8 >= 0 )
      {
        v8 = StringCchCopyW(a3, v5, (char *)hMem);
        LocalFree(hMem);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v8;
}
