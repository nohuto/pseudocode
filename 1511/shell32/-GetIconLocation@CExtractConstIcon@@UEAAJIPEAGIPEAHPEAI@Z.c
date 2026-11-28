/*
 * XREFs of ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1804EFC30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z @ 0x1804F0178 (-_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z.c)
 *     ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x1804F0218 (-_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z.c)
 */

__int64 __fastcall CExtractConstIcon::GetIconLocation(
        CExtractConstIcon *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  unsigned __int16 *v7; // rbx
  _RTL_CRITICAL_SECTION *v10; // rsi
  int v11; // r9d
  const ITEMIDLIST *v12; // rcx
  int String; // esi
  bool v14; // sf
  signed int v15; // ebx
  int v17; // [rsp+30h] [rbp-20h]
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  void *ppv; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-8h] BYREF

  v6 = a4;
  v7 = a3;
  if ( a3 && a5 && a6 )
  {
    v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 1120);
    EnterCriticalSection((LPCRITICAL_SECTION)this + 28);
    if ( (a2 & 0x40) != 0 )
    {
      v11 = 1;
    }
    else
    {
      v12 = (const ITEMIDLIST *)*((_QWORD *)this + 138);
      if ( v12 )
      {
        if ( SHCreateItemFromIDList(v12, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
          goto LABEL_19;
        v17 = a2 & 0x20;
        if ( (*(int (__fastcall **)(void *, const struct _tagpropertykey *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
               ppv,
               &PKEY_IconPath,
               1LL,
               v17 != 0 ? 8 : 0,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v18) < 0 )
          goto LABEL_14;
        String = IPropertyStore_GetString(v18, (__int64)&PKEY_IconPath, (PWSTR *)&pv);
        if ( String >= 0 )
        {
          String = StringCchCopyW((char *)this + 572, 260LL, (char *)pv);
          if ( String >= 0 )
          {
            *((_DWORD *)this + 274) = PathParseIconLocationW((LPWSTR)this + 286);
            Pidl_Set((volatile __int64 *)this + 138, 0LL);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        if ( String < 0 )
        {
LABEL_14:
          String = (*(__int64 (__fastcall **)(void *, void *, __int64, _QWORD, GUID *, __int64 *, int))(*(_QWORD *)ppv + 80LL))(
                     ppv,
                     &PKEY_IconSecondaryStreamName,
                     1LL,
                     v17 != 0 ? 8 : 0,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v18,
                     -v17);
          if ( String >= 0 )
          {
            String = IPropertyStore_GetString(v18, (__int64)&PKEY_IconSecondaryStreamName, (PWSTR *)&pv);
            if ( String >= 0 )
            {
              String = CExtractConstIcon::_TryGetIconPathWithStreamName(
                         this,
                         (struct IShellItem2 *)ppv,
                         (unsigned __int16 *)pv);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        v7 = a3;
        v14 = String < 0;
        v6 = a4;
        v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 1120);
        if ( v14 )
        {
LABEL_19:
          v15 = CExtractConstIcon::_CopyIconLocation(this, v7, v6, 1, a5, a6);
          if ( v15 >= 0 )
            v15 = (a2 & 0x20) != 0 ? 0x8000000A : 0;
          goto LABEL_23;
        }
      }
      v11 = 0;
    }
    v15 = CExtractConstIcon::_CopyIconLocation(this, v7, v6, v11, a5, a6);
LABEL_23:
    LeaveCriticalSection(v10);
    return (unsigned int)v15;
  }
  return 2147942487LL;
}
